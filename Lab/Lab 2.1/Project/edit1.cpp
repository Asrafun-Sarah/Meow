#include <iostream>
#include <vector>
#include <string>
#include <chrono>
#include <thread>
#include <random>
#include <queue>
#include <cmath>
#include <algorithm>

#ifdef _WIN32
#include <conio.h>
#include <windows.h>
#else
#include <termios.h>
#include <unistd.h>
#include <sys/select.h>
#endif

// ANSI Color Codes
#define COLOR_BLUE "\033[1;34m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_RED "\033[1;31m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_WHITE "\033[1;37m"
#define COLOR_GRAY "\033[0;37m"
#define COLOR_RESET "\033[0m"

struct Point {
    int x, y;

    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }

    bool operator!=(const Point& other) const {
        return !(*this == other);
    }
};

// ==========================================
// 1. DATA STRUCTURE: DOUBLY LINKED LIST
// ==========================================
struct Node {
    Point pt;
    Node* next;
    Node* prev;

    Node(int x, int y) : pt{x, y}, next(nullptr), prev(nullptr) {}
};

class SnakeDoublyLinkedList {
public:
    Node* head;
    Node* tail;
    int length;

    SnakeDoublyLinkedList(int startX, int startY) {
        head = new Node(startX, startY);
        Node* mid = new Node(startX - 1, startY);
        Node* last = new Node(startX - 2, startY);

        head->next = mid;
        mid->prev = head;

        mid->next = last;
        last->prev = mid;

        tail = last;
        length = 3;
    }

    ~SnakeDoublyLinkedList() {
        Node* current = head;

        while (current != nullptr) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }

    void insertFront(int x, int y) {
        Node* newNode = new Node(x, y);

        newNode->next = head;

        if (head != nullptr) {
            head->prev = newNode;
        }

        head = newNode;

        if (tail == nullptr) {
            tail = newNode;
        }

        length++;
    }

    void removeBack() {
        if (tail == nullptr) return;

        Node* temp = tail;

        tail = tail->prev;

        if (tail != nullptr) {
            tail->next = nullptr;
        } else {
            head = nullptr;
        }

        delete temp;
        length--;
    }

    bool checkCollision(Point p) {
        Node* current = head->next;

        while (current != nullptr) {
            if (current->pt == p) return true;
            current = current->next;
        }

        return false;
    }
};

// ==========================================
// 2. ALGORITHM: MERGE SORT FOR LEADERBOARD
// ==========================================
void merge(std::vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    std::vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++) {
        L[i] = arr[left + i];
    }

    for (int j = 0; j < n2; j++) {
        R[j] = arr[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] >= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }

    while (i < n1) {
        arr[k++] = L[i++];
    }

    while (j < n2) {
        arr[k++] = R[j++];
    }
}

void mergeSort(std::vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }
}

// ==========================================
// TERMINAL CONTROLLER
// ==========================================
class TerminalController {
private:
#ifndef _WIN32
    struct termios orig_termios;
#endif

public:
    TerminalController() {
#ifdef _WIN32
        HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
        DWORD dwMode = 0;

        GetConsoleMode(hOut, &dwMode);

        SetConsoleMode(
            hOut,
            dwMode | ENABLE_VIRTUAL_TERMINAL_PROCESSING
        );
#else
        tcgetattr(STDIN_FILENO, &orig_termios);

        struct termios raw = orig_termios;

        raw.c_lflag &= ~(ECHO | ICANON);
        raw.c_cc[VMIN] = 0;
        raw.c_cc[VTIME] = 0;

        tcsetattr(
            STDIN_FILENO,
            TCSAFLUSH,
            &raw
        );
#endif
    }

    ~TerminalController() {
#ifndef _WIN32
        tcsetattr(
            STDIN_FILENO,
            TCSAFLUSH,
            &orig_termios
        );
#endif
    }

    int getKey() {
#ifdef _WIN32
        if (_kbhit()) {
            int ch = _getch();

            if (ch == 0 || ch == 224) {
                return _getch();
            }

            return ch;
        }
#else
        fd_set set;
        struct timeval timeout;

        FD_ZERO(&set);
        FD_SET(STDIN_FILENO, &set);

        timeout.tv_sec = 0;
        timeout.tv_usec = 0;

        int result = select(
            STDIN_FILENO + 1,
            &set,
            nullptr,
            nullptr,
            &timeout
        );

        if (result > 0) {
            char c;

            if (read(STDIN_FILENO, &c, 1) > 0) {
                if (c == '\033') {
                    char seq[2];

                    if (
                        read(STDIN_FILENO, &seq[0], 1) > 0 &&
                        read(STDIN_FILENO, &seq[1], 1) > 0
                    ) {
                        if (seq[0] == '[') {
                            switch (seq[1]) {
                                case 'A': return 72; // Up
                                case 'B': return 80; // Down
                                case 'C': return 77; // Right
                                case 'D': return 75; // Left
                            }
                        }
                    }

                    return 0;
                }

                return c;
            }
        }
#endif

        return 0;
    }
};

class SnakeGame {
private:
    int width, height;

    SnakeDoublyLinkedList snake;

    Point food;

    int dir;
    int nextDir;

    bool gameOver;
    bool gameStarted;
    bool paused;
    bool aiMode;

    int score;

    std::vector<std::vector<char>> grid;
    std::vector<std::vector<bool>> aiPath;

    std::vector<int> highScores;

    void initGrid() {
        grid.resize(
            height,
            std::vector<char>(width, ' ')
        );

        aiPath.resize(
            height,
            std::vector<bool>(width, false)
        );
    }

    void spawnFood() {
        std::random_device rd;
        std::mt19937 gen(rd());

        std::uniform_int_distribution<int> disX(
            1,
            width - 2
        );

        std::uniform_int_distribution<int> disY(
            1,
            height - 2
        );

        while (true) {
            food = {
                disX(gen),
                disY(gen)
            };

            if (!snake.checkCollision(food)) {
                break;
            }
        }
    }

    // ==========================================
    // 3. GRAPH ALGORITHM: DIJKSTRA'S SHORTEST PATH
    // ==========================================
    struct GraphNode {
        Point pt;
        int cost;

        bool operator>(const GraphNode& other) const {
            return cost > other.cost;
        }
    };

    int findNextAIMove() {
        int dx[] = {
            0,
            0,
            -1,
            1
        };

        int dy[] = {
            -1,
            1,
            0,
            0
        };

        const int INF = 1000000000;

        std::vector<std::vector<int>> dist(
            height,
            std::vector<int>(width, INF)
        );

        std::vector<std::vector<Point>> parent(
            height,
            std::vector<Point>(
                width,
                {-1, -1}
            )
        );

        std::priority_queue<
            GraphNode,
            std::vector<GraphNode>,
            std::greater<GraphNode>
        > pq;

        Point start = snake.head->pt;

        dist[start.y][start.x] = 0;

        pq.push({
            start,
            0
        });

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                aiPath[y][x] = false;
            }
        }

        while (!pq.empty()) {
            GraphNode curr = pq.top();
            pq.pop();

            if (curr.pt == food) {
                break;
            }

            for (int i = 0; i < 4; i++) {
                int nx = curr.pt.x + dx[i];
                int ny = curr.pt.y + dy[i];

                if (
                    nx > 0 &&
                    nx < width - 1 &&
                    ny > 0 &&
                    ny < height - 1
                ) {
                    Point nextPt = {
                        nx,
                        ny
                    };

                    if (!snake.checkCollision(nextPt)) {
                        if (
                            dist[curr.pt.y][curr.pt.x] + 1 <
                            dist[ny][nx]
                        ) {
                            dist[ny][nx] =
                                dist[curr.pt.y][curr.pt.x] + 1;

                            parent[ny][nx] = curr.pt;

                            pq.push({
                                nextPt,
                                dist[ny][nx]
                            });
                        }
                    }
                }
            }
        }

        Point curr = food;

        if (parent[curr.y][curr.x].x == -1) {
            return dir;
        }

        while (curr != start) {
            aiPath[curr.y][curr.x] = true;

            curr = parent[curr.y][curr.x];

            if (curr.x == -1) {
                return dir;
            }
        }

        curr = food;

        while (parent[curr.y][curr.x] != start) {
            curr = parent[curr.y][curr.x];

            if (curr.x == -1) {
                return dir;
            }
        }

        Point nextStep = curr;

        if (nextStep.y < start.y) return 72; // Up
        if (nextStep.y > start.y) return 80; // Down
        if (nextStep.x < start.x) return 75; // Left
        if (nextStep.x > start.x) return 77; // Right

        return dir;
    }

public:
    SnakeGame(
        int w,
        int h
    )
        : width(w),
          height(h),
          snake(w / 2, h / 2),
          dir(77),
          nextDir(77),
          gameOver(false),
          gameStarted(false),
          paused(false),
          aiMode(false),
          score(0) {

        initGrid();

        spawnFood();

        highScores = {
            70,
            50,
            40,
            30,
            20
        };
    }

    void run() {
        TerminalController tc;

        std::cout << "\033[2J\033[H";

        showStartScreen(tc);

        while (!gameOver) {
            draw();

            int interval =
                aiMode ? 140 : 320;

            int slice = 10;
            int elapsed = 0;

            while (
                elapsed < interval &&
                !gameOver
            ) {
                handleInput(tc);

                std::this_thread::sleep_for(
                    std::chrono::milliseconds(slice)
                );

                elapsed += slice;
            }

            if (
                aiMode &&
                gameStarted &&
                !paused &&
                !gameOver
            ) {
                nextDir = findNextAIMove();
            }

            update();
        }

        showGameOver();
    }

private:

    // ==========================================
    // START SCREEN
    // ==========================================
    void showStartScreen(TerminalController& tc) {
        std::cout << "\033[2J\033[H";

        std::cout << COLOR_BLUE;

        std::cout << "+----------------------------------------------------------+\n";
        std::cout << "|                                                          |\n";
        std::cout << "|                 S N A K E   A R C A D E                  |\n";
        std::cout << "|                                                          |\n";
        std::cout << "|                    DSA PROJECT                           |\n";
        std::cout << "|                                                          |\n";
        std::cout << "+----------------------------------------------------------+\n";

        std::cout << COLOR_RESET;

        std::cout << "\n";

        std::cout << COLOR_CYAN;
        std::cout << "  CONTROLS & MODES\n";
        std::cout << COLOR_RESET;

        std::cout << "  W A S D       Manual Movement\n";
        std::cout << "  Arrow Keys    Manual Movement\n";
        std::cout << "  T             Toggle AI - Dijkstra\n";
        std::cout << "  P             Pause / Resume\n";
        std::cout << "  Q             Quit\n";

        std::cout << "\n";

        std::cout << COLOR_MAGENTA;
        std::cout << "  DSA COMPONENTS\n";
        std::cout << COLOR_RESET;

        std::cout << "  Doubly Linked List   - Snake Body\n";
        std::cout << "  Dijkstra             - AI Pathfinding\n";
        std::cout << "  Priority Queue       - Min Heap\n";
        std::cout << "  Merge Sort           - Leaderboard\n";

        std::cout << "\n";

        std::cout << COLOR_YELLOW;
        std::cout << "  >>> PRESS W, A, S, D OR T TO START! <<<\n";
        std::cout << COLOR_RESET;

        while (!gameStarted) {
            int key = tc.getKey();

            if (key != 0) {

                if (
                    key == 't' ||
                    key == 'T'
                ) {
                    aiMode = true;
                    nextDir = 72;
                    gameStarted = true;
                }

                else if (
                    key == 'w' ||
                    key == 'W' ||
                    key == 72
                ) {
                    aiMode = false;
                    nextDir = 72;
                    gameStarted = true;
                }

                else if (
                    key == 's' ||
                    key == 'S' ||
                    key == 80
                ) {
                    aiMode = false;
                    nextDir = 80;
                    gameStarted = true;
                }

                else if (
                    key == 'a' ||
                    key == 'A' ||
                    key == 75
                ) {
                    aiMode = false;
                    nextDir = 75;
                    gameStarted = true;
                }

                else if (
                    key == 'd' ||
                    key == 'D' ||
                    key == 77
                ) {
                    aiMode = false;
                    nextDir = 77;
                    gameStarted = true;
                }

                else if (
                    key == 'q' ||
                    key == 'Q'
                ) {
                    exit(0);
                }
            }

            std::this_thread::sleep_for(
                std::chrono::milliseconds(20)
            );
        }
    }

    // ==========================================
    // GAME DISPLAY
    // ==========================================
    void draw() {
        std::cout << "\033[H";

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {

                if (
                    x == 0 ||
                    x == width - 1 ||
                    y == 0 ||
                    y == height - 1
                ) {
                    grid[y][x] = '#';
                }
                else {
                    grid[y][x] = ' ';
                }
            }
        }

        if (aiMode) {
            for (int y = 1; y < height - 1; y++) {
                for (int x = 1; x < width - 1; x++) {

                    if (aiPath[y][x]) {
                        grid[y][x] = '.';
                    }
                }
            }
        }

        grid[food.y][food.x] = '*';

        Node* current = snake.head->next;

        while (current != nullptr) {
            grid[
                current->pt.y
            ][
                current->pt.x
            ] = 'o';

            current = current->next;
        }

        grid[
            snake.head->pt.y
        ][
            snake.head->pt.x
        ] = 'O';

        // ==========================================
        // HEADER
        // ==========================================
        std::cout << COLOR_BLUE;
        std::cout << "+----------------------------------------------------------+";
        std::cout << COLOR_RESET << "\n";

        std::cout << COLOR_BLUE << "| " << COLOR_RESET;

        std::cout << COLOR_WHITE;
        std::cout << "S N A K E   A R C A D E";
        std::cout << COLOR_RESET;

        std::cout << "                            ";

        std::cout << COLOR_BLUE << "|" << COLOR_RESET << "\n";

        std::cout << COLOR_BLUE;
        std::cout << "+----------------------------------------------------------+";
        std::cout << COLOR_RESET << "\n";

        // ==========================================
        // GAME BOARD
        // ==========================================
        for (int y = 0; y < height; y++) {

            std::cout << COLOR_BLUE << "| " << COLOR_RESET;

            for (int x = 0; x < width; x++) {

                char cell = grid[y][x];

                if (cell == '#') {
                    std::cout
                        << COLOR_BLUE
                        << "#"
                        << COLOR_RESET;
                }

                else if (cell == 'O') {
                    std::cout
                        << COLOR_GREEN
                        << "O"
                        << COLOR_RESET;
                }

                else if (cell == 'o') {
                    std::cout
                        << COLOR_GREEN
                        << "o"
                        << COLOR_RESET;
                }

                else if (cell == '*') {
                    std::cout
                        << COLOR_YELLOW
                        << "*"
                        << COLOR_RESET;
                }

                else if (cell == '.') {
                    std::cout
                        << COLOR_CYAN
                        << "."
                        << COLOR_RESET;
                }

                else {
                    std::cout << " ";
                }
            }

            std::cout
                << COLOR_BLUE
                << " |"
                << COLOR_RESET;

            if (y == 1) {

                std::cout
                    << "   "
                    << COLOR_CYAN
                    << "GAME STATUS"
                    << COLOR_RESET;
            }

            else if (y == 2) {

                std::cout
                    << "   Score   : "
                    << score;
            }

            else if (y == 3) {

                std::cout
                    << "   Length  : "
                    << snake.length;
            }

            else if (y == 4) {

                std::cout << "   Mode    : ";

                if (aiMode) {
                    std::cout
                        << COLOR_GREEN
                        << "AI"
                        << COLOR_RESET;
                }
                else {
                    std::cout
                        << COLOR_YELLOW
                        << "MANUAL"
                        << COLOR_RESET;
                }
            }

            else if (y == 5) {

                std::cout << "   Path    : ";

                if (aiMode) {
                    std::cout
                        << COLOR_CYAN
                        << "DIJKSTRA"
                        << COLOR_RESET;
                }
                else {
                    std::cout << "--------";
                }
            }

            else if (y == 6) {

                std::cout
                    << "   Status  : ";

                if (paused) {
                    std::cout
                        << COLOR_YELLOW
                        << "PAUSED"
                        << COLOR_RESET;
                }
                else {
                    std::cout
                        << COLOR_GREEN
                        << "RUNNING"
                        << COLOR_RESET;
                }
            }

            else if (y == 8) {

                std::cout
                    << "   "
                    << COLOR_MAGENTA
                    << "DSA COMPONENTS"
                    << COLOR_RESET;
            }

            else if (y == 9) {

                std::cout
                    << "   Doubly Linked List";
            }

            else if (y == 10) {

                std::cout
                    << "   Dijkstra";
            }

            else if (y == 11) {

                std::cout
                    << "   Priority Queue";
            }

            else if (y == 12) {

                std::cout
                    << "   Merge Sort";
            }

            std::cout << "\n";
        }

        // ==========================================
        // CONTROL PANEL
        // ==========================================
        std::cout << COLOR_BLUE;
        std::cout
            << "+----------------------------------------------------------+";
        std::cout << COLOR_RESET << "\n";

        std::cout
            << "  "
            << COLOR_WHITE
            << "WASD"
            << COLOR_RESET
            << " Move    "

            << COLOR_WHITE
            << "T"
            << COLOR_RESET
            << " AI    "

            << COLOR_WHITE
            << "P"
            << COLOR_RESET
            << " Pause    "

            << COLOR_WHITE
            << "Q"
            << COLOR_RESET
            << " Quit\n";

        if (aiMode) {

            std::cout
                << "  "
                << COLOR_CYAN
                << ". = Dijkstra calculated path"
                << COLOR_RESET
                << "\n";
        }
    }

    // ==========================================
    // GAME INPUT
    // ==========================================
    void handleInput(TerminalController& tc) {

        int key = tc.getKey();

        if (key == 0) {
            return;
        }

        if (
            key == 'q' ||
            key == 'Q'
        ) {
            gameOver = true;
        }

        else if (
            key == 'p' ||
            key == 'P'
        ) {
            paused = !paused;
        }

        else if (
            key == 't' ||
            key == 'T'
        ) {
            aiMode = !aiMode;
        }

        else if (!aiMode && !paused) {

            if (
                (key == 72 ||
                 key == 'w' ||
                 key == 'W') &&
                dir != 80
            ) {
                nextDir = 72;
            }

            else if (
                (key == 80 ||
                 key == 's' ||
                 key == 'S') &&
                dir != 72
            ) {
                nextDir = 80;
            }

            else if (
                (key == 75 ||
                 key == 'a' ||
                 key == 'A') &&
                dir != 77
            ) {
                nextDir = 75;
            }

            else if (
                (key == 77 ||
                 key == 'd' ||
                 key == 'D') &&
                dir != 75
            ) {
                nextDir = 77;
            }
        }
    }

    // ==========================================
    // GAME UPDATE
    // ==========================================
    void update() {

        if (paused) {
            return;
        }

        dir = nextDir;

        Point newHead = snake.head->pt;

        if (dir == 72) {
            newHead.y--;
        }

        else if (dir == 80) {
            newHead.y++;
        }

        else if (dir == 75) {
            newHead.x--;
        }

        else if (dir == 77) {
            newHead.x++;
        }

        if (
            newHead.x <= 0 ||
            newHead.x >= width - 1 ||
            newHead.y <= 0 ||
            newHead.y >= height - 1
        ) {
            gameOver = true;
            return;
        }

        if (snake.checkCollision(newHead)) {
            gameOver = true;
            return;
        }

        snake.insertFront(
            newHead.x,
            newHead.y
        );

        if (newHead == food) {

            score += 10;

            spawnFood();
        }

        else {

            snake.removeBack();
        }
    }

    // ==========================================
    // GAME OVER & LEADERBOARD
    // ==========================================
    void showGameOver() {

        highScores.push_back(score);

        mergeSort(
            highScores,
            0,
            highScores.size() - 1
        );

        std::cout << "\033[2J\033[H";

        std::cout << COLOR_RED;

        std::cout
            << "+----------------------------------------------------------+\n";

        std::cout
            << "|                                                          |\n";

        std::cout
            << "|                       GAME OVER                          |\n";

        std::cout
            << "|                                                          |\n";

        std::cout
            << "+----------------------------------------------------------+\n";

        std::cout << COLOR_RESET;

        std::cout << "\n";

        std::cout
            << "                    FINAL SCORE\n";

        std::cout
            << COLOR_YELLOW
            << "                         "
            << score
            << COLOR_RESET
            << "\n";

        std::cout << "\n";

        std::cout
            << "                    SNAKE LENGTH\n";

        std::cout
            << COLOR_GREEN
            << "                         "
            << snake.length
            << COLOR_RESET
            << "\n";

        std::cout << "\n";

        std::cout
            << COLOR_CYAN
            << "                    LEADERBOARD\n"
            << COLOR_RESET;

        std::cout
            << "          --------------------------------\n";

        int displayCount =
            std::min(
                5,
                static_cast<int>(highScores.size())
            );

        for (int i = 0; i < displayCount; i++) {

            std::cout
                << "             Rank "
                << i + 1
                << "       "
                << highScores[i]
                << " pts\n";
        }

        std::cout
            << "          --------------------------------\n";

        std::cout << "\n";

        std::cout
            << COLOR_MAGENTA
            << "                 Sorted using Merge Sort\n"
            << COLOR_RESET;

        std::cout << "\n";
    }
};

int main() {

    SnakeGame game(
        35,
        15
    );

    game.run();

    return 0;
}