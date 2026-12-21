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
#include <sys/ioctl.h>
#include <sys/select.h>
#endif

using namespace std;

#define COLOR_BLUE "\033[34m"
#define COLOR_GREEN "\033[32m"
#define COLOR_RED "\033[31m"
#define COLOR_YELLOW "\033[33m"
#define COLOR_CYAN "\033[36m"
#define COLOR_MAGENTA "\033[35m"
#define COLOR_RESET "\033[0m"

// ==========================================
// 1. DATA STRUCTURE: DOUBLY LINKED LIST
// ==========================================

struct Point {
    int x, y;

    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }

    bool operator!=(const Point& other) const {
        return !(*this == other);
    }
};

struct Node {
    Point pt;
    Node* next;
    Node* prev;

    Node(Point p) {
        pt = p;
        next = nullptr;
        prev = nullptr;
    }
};

class SnakeDoublyLinkedList {
public:
    Node* head;
    Node* tail;
    int length;

    SnakeDoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
        length = 0;

        insertFront({17, 7});
        insertFront({16, 7});
        insertFront({15, 7});
    }

    ~SnakeDoublyLinkedList() {
        Node* current = head;

        while (current != nullptr) {
            Node* temp = current;
            current = current->next;
            delete temp;
        }
    }

    void insertFront(Point p) {
        Node* newNode = new Node(p);

        if (head == nullptr) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }

        length++;
    }

    void removeBack() {
        if (tail == nullptr)
            return;

        Node* temp = tail;

        if (head == tail) {
            head = tail = nullptr;
        }
        else {
            tail = tail->prev;
            tail->next = nullptr;
        }

        delete temp;
        length--;
    }

    bool checkCollision(Point p) {
        Node* current = head->next;

        while (current != nullptr) {
            if (current->pt == p)
                return true;

            current = current->next;
        }

        return false;
    }
};

// ==========================================
// 2. ALGORITHM: MERGE SORT FOR LEADERBOARD
// ==========================================

void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1);
    vector<int> R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int i = 0; i < n2; i++)
        R[i] = arr[mid + 1 + i];

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] >= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left >= right)
        return;

    int mid = (left + right) / 2;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, mid, right);
}

// ==========================================
// 3. TERMINAL CONTROLLER
// ==========================================

class TerminalController {
#ifndef _WIN32
    termios oldSettings;
#endif

public:
    TerminalController() {
#ifndef _WIN32
        tcgetattr(STDIN_FILENO, &oldSettings);

        termios newSettings = oldSettings;
        newSettings.c_lflag &= ~(ICANON | ECHO);

        tcsetattr(STDIN_FILENO, TCSANOW, &newSettings);
#endif
    }

    ~TerminalController() {
#ifndef _WIN32
        tcsetattr(STDIN_FILENO, TCSANOW, &oldSettings);
#endif
    }

    int getKey() {
#ifdef _WIN32
        if (!_kbhit())
            return 0;

        int c = _getch();

        if (c == 0 || c == 224) {
            int arrow = _getch();

            if (arrow == 72) return 72;
            if (arrow == 80) return 80;
            if (arrow == 75) return 75;
            if (arrow == 77) return 77;
        }

        return c;

#else
        fd_set set;
        timeval timeout;

        FD_ZERO(&set);
        FD_SET(STDIN_FILENO, &set);

        timeout.tv_sec = 0;
        timeout.tv_usec = 0;

        if (select(STDIN_FILENO + 1, &set, nullptr, nullptr, &timeout) <= 0)
            return 0;

        char c;

        if (read(STDIN_FILENO, &c, 1) <= 0)
            return 0;

        if (c == '\033') {
            char seq[2];

            if (read(STDIN_FILENO, &seq[0], 1) <= 0)
                return 0;

            if (read(STDIN_FILENO, &seq[1], 1) <= 0)
                return 0;

            if (seq[0] == '[') {
                if (seq[1] == 'A') return 72;
                if (seq[1] == 'B') return 80;
                if (seq[1] == 'D') return 75;
                if (seq[1] == 'C') return 77;
            }

            return 0;
        }

        return c;
#endif
    }
};

// ==========================================
// 4. GRAPH ALGORITHM: DIJKSTRA'S SHORTEST PATH
// ==========================================

struct GraphNode {
    Point pt;
    int cost;

    bool operator>(const GraphNode& other) const {
        return cost > other.cost;
    }
};

class SnakeGame {
private:
    int width;
    int height;

    SnakeDoublyLinkedList snake;

    Point food;

    int dir;
    int nextDir;

    bool gameOver;
    bool gameStarted;
    bool aiMode;

    int score;

    vector<vector<int>> grid;
    vector<int> highScores;

    int getTerminalWidth() {
#ifdef _WIN32
        CONSOLE_SCREEN_BUFFER_INFO csbi;

        if (GetConsoleScreenBufferInfo(
                GetStdHandle(STD_OUTPUT_HANDLE), &csbi)) {
            return csbi.srWindow.Right - csbi.srWindow.Left + 1;
        }
#else
        struct winsize w;

        if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == 0)
            return w.ws_col;
#endif

        return 80;
    }

    int getTerminalHeight() {
#ifdef _WIN32
        CONSOLE_SCREEN_BUFFER_INFO csbi;

        if (GetConsoleScreenBufferInfo(
                GetStdHandle(STD_OUTPUT_HANDLE), &csbi)) {
            return csbi.srWindow.Bottom - csbi.srWindow.Top + 1;
        }
#else
        struct winsize w;

        if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == 0)
            return w.ws_row;
#endif

        return 24;
    }

    void centerLine(string text, string color = COLOR_RESET) {
        int padding = (getTerminalWidth() - text.length()) / 2;

        if (padding < 0)
            padding = 0;

        cout << string(padding, ' ')
             << color << text << COLOR_RESET << "\n";
    }

    void panelPadding() {
        int panelWidth = width + 31;
        int padding = (getTerminalWidth() - panelWidth) / 2;

        if (padding < 0)
            padding = 0;

        cout << string(padding, ' ');
    }

    void initGrid() {
        grid.assign(height, vector<int>(width, 0));
    }

    void spawnFood() {
        random_device rd;
        mt19937 gen(rd());

        uniform_int_distribution<int> xDist(0, width - 1);
        uniform_int_distribution<int> yDist(0, height - 1);

        do {
            food.x = xDist(gen);
            food.y = yDist(gen);
        }
        while (snake.checkCollision(food));
    }

    int findNextAIMove() {
        Point start = snake.head->pt;
        Point target = food;

        vector<vector<int>> distance(
            height, vector<int>(width, 1000000));

        vector<vector<Point>> parent(
            height, vector<Point>(width, {-1, -1}));

        priority_queue<
            GraphNode,
            vector<GraphNode>,
            greater<GraphNode>
        > pq;

        distance[start.y][start.x] = 0;
        pq.push({start, 0});

        int dx[4] = {0, 0, -1, 1};
        int dy[4] = {-1, 1, 0, 0};

        while (!pq.empty()) {
            GraphNode current = pq.top();
            pq.pop();

            if (current.pt == target)
                break;

            for (int i = 0; i < 4; i++) {
                int nx = current.pt.x + dx[i];
                int ny = current.pt.y + dy[i];

                if (nx < 0 || nx >= width ||
                    ny < 0 || ny >= height)
                    continue;

                Point next = {nx, ny};

                bool blocked = false;
                Node* body = snake.head->next;

                while (body != nullptr) {
                    if (body->pt == next) {
                        blocked = true;
                        break;
                    }

                    body = body->next;
                }

                if (blocked)
                    continue;

                int newCost = current.cost + 1;

                if (newCost < distance[ny][nx]) {
                    distance[ny][nx] = newCost;
                    parent[ny][nx] = current.pt;
                    pq.push({next, newCost});
                }
            }
        }

        if (distance[target.y][target.x] == 1000000)
            return dir;

        Point current = target;

        while (parent[current.y][current.x] != start) {
            current = parent[current.y][current.x];

            if (current.x < start.x)
                return 75;

            if (current.x > start.x)
                return 77;

            if (current.y < start.y)
                return 72;

            if (current.y > start.y)
                return 80;
        }

        if (target.x < start.x)
            return 75;

        if (target.x > start.x)
            return 77;

        if (target.y < start.y)
            return 72;

        if (target.y > start.y)
            return 80;

        return dir;
    }

    void drawPanelTop() {
        panelPadding();
        cout << COLOR_CYAN << "+-----------------------------------------------------------+"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET;

        string title = " S N A K E   A R C A D E ";
        int space = 59 - title.length();

        cout << string(space / 2, ' ')
             << COLOR_MAGENTA << title << COLOR_RESET
             << string(space - space / 2, ' ');

        cout << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN
             << "|                 ADVANCED DSA PROJECT                     |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "+-------------------------------+---------------------------+"
             << COLOR_RESET << "\n";
    }

public:
    SnakeGame(int w, int h) {
        width = w;
        height = h;

        dir = 77;
        nextDir = 77;

        gameOver = false;
        gameStarted = false;
        aiMode = false;

        score = 0;

        highScores = {10, 40, 20, 70, 30};

        initGrid();
        spawnFood();
    }

    void showStartScreen() {
        cout << "\033[2J\033[H";

        int top = (getTerminalHeight() - 20) / 2;

        if (top < 0)
            top = 0;

        for (int i = 0; i < top; i++)
            cout << "\n";

        drawPanelTop();

        panelPadding();
        cout << COLOR_CYAN
             << "|                               |                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "          " << COLOR_YELLOW
             << "READY TO PLAY"
             << COLOR_RESET
             << "          "
             << COLOR_CYAN << "|"
             << COLOR_RESET
             << "                           "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN
             << "|                               |                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "       W A S D / ARROWS        "
             << COLOR_CYAN << "|"
             << COLOR_RESET
             << " MOVE                      "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "       T                        "
             << COLOR_CYAN << "|"
             << COLOR_RESET
             << " AI MODE                   "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "       Q                        "
             << COLOR_CYAN << "|"
             << COLOR_RESET
             << " QUIT                      "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN
             << "|                               |                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "            "
             << COLOR_GREEN
             << "PRESS ANY KEY"
             << COLOR_RESET
             << "             "
             << COLOR_CYAN << "|"
             << COLOR_RESET
             << "                           "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN
             << "|                               |                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN
             << "+-------------------------------+---------------------------+"
             << COLOR_RESET << "\n";

        TerminalController terminal;

        while (!gameStarted) {
            int key = terminal.getKey();

            if (key == 'q' || key == 'Q')
                return;

            if (key != 0)
                gameStarted = true;

            this_thread::sleep_for(
                chrono::milliseconds(50));
        }
    }

    void draw() {
        cout << "\033[2J\033[H";

        int top = (getTerminalHeight() - (height + 12)) / 2;

        if (top < 0)
            top = 0;

        for (int i = 0; i < top; i++)
            cout << "\n";

        drawPanelTop();

        for (int y = 0; y < height; y++) {
            panelPadding();
            cout << COLOR_CYAN << "|" << COLOR_RESET;

            for (int x = 0; x < width; x++) {
                Point p = {x, y};

                if (p == food) {
                    cout << COLOR_RED << "*" << COLOR_RESET;
                }
                else {
                    bool printed = false;
                    Node* current = snake.head;

                    while (current != nullptr) {
                        if (current->pt == p) {
                            if (current == snake.head)
                                cout << COLOR_GREEN << "0"
                                     << COLOR_RESET;
                            else
                                cout << COLOR_YELLOW << "o"
                                     << COLOR_RESET;

                            printed = true;
                            break;
                        }

                        current = current->next;
                    }

                    if (!printed)
                        cout << " ";
                }
            }

            cout << COLOR_CYAN << "|"
                 << COLOR_RESET;

            if (y == 1) {
                cout << "  SCORE     "
                     << COLOR_YELLOW << score
                     << COLOR_RESET;
            }
            else if (y == 3) {
                cout << "  LENGTH    "
                     << COLOR_YELLOW << snake.length
                     << COLOR_RESET;
            }
            else if (y == 5) {
                cout << "  MODE      "
                     << COLOR_YELLOW
                     << (aiMode ? "AI" : "MANUAL")
                     << COLOR_RESET;
            }
            else if (y == 7) {
                cout << "  ---------------------";
            }
            else if (y == 8) {
                cout << "  ALGORITHMS";
            }
            else if (y == 9) {
                cout << "  * Doubly Linked List";
            }
            else if (y == 10) {
                cout << "  * Dijkstra";
            }
            else if (y == 11) {
                cout << "  * Priority Queue";
            }
            else if (y == 12) {
                cout << "  * Merge Sort";
            }
            else {
                cout << "                           ";
            }

            cout << COLOR_CYAN << "|\n"
                 << COLOR_RESET;
        }

        panelPadding();
        cout << COLOR_CYAN
             << "+-------------------------------+---------------------------+"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << " WASD / ARROWS: MOVE    T: AI    Q: QUIT"
             << COLOR_CYAN
             << "             |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN
             << "+-----------------------------------------------------------+"
             << COLOR_RESET << "\n";
    }

    void handleInput(int key) {
        if (key == 'q' || key == 'Q') {
            gameOver = true;
            return;
        }

        if (key == 't' || key == 'T') {
            aiMode = !aiMode;
            return;
        }

        if (key == 72 && dir != 80)
            nextDir = 72;

        else if (key == 80 && dir != 72)
            nextDir = 80;

        else if (key == 75 && dir != 77)
            nextDir = 75;

        else if (key == 77 && dir != 75)
            nextDir = 77;

        else if ((key == 'w' || key == 'W') && dir != 80)
            nextDir = 72;

        else if ((key == 's' || key == 'S') && dir != 72)
            nextDir = 80;

        else if ((key == 'a' || key == 'A') && dir != 77)
            nextDir = 75;

        else if ((key == 'd' || key == 'D') && dir != 75)
            nextDir = 77;
    }

    void update() {
        dir = nextDir;

        if (aiMode)
            dir = findNextAIMove();

        Point newHead = snake.head->pt;

        if (dir == 72)
            newHead.y--;

        else if (dir == 80)
            newHead.y++;

        else if (dir == 75)
            newHead.x--;

        else if (dir == 77)
            newHead.x++;

        if (newHead.x < 0 ||
            newHead.x >= width ||
            newHead.y < 0 ||
            newHead.y >= height) {
            gameOver = true;
            return;
        }

        if (snake.checkCollision(newHead)) {
            gameOver = true;
            return;
        }

        snake.insertFront(newHead);

        if (newHead == food) {
            score += 10;
            spawnFood();
        }
        else {
            snake.removeBack();
        }
    }

    void showGameOver() {
        highScores.push_back(score);

        mergeSort(
            highScores,
            0,
            highScores.size() - 1);

        cout << "\033[2J\033[H";

        int top = (getTerminalHeight() - 18) / 2;

        if (top < 0)
            top = 0;

        for (int i = 0; i < top; i++)
            cout << "\n";

        drawPanelTop();

        panelPadding();
        cout << COLOR_CYAN
             << "|                                                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "                  "
             << COLOR_RED
             << "GAME OVER"
             << COLOR_RESET
             << "                          "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "              FINAL SCORE: "
             << COLOR_YELLOW
             << score
             << COLOR_RESET
             << "                       "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN
             << "|                                                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "                  LEADERBOARD                            "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        for (int i = 0; i < 5 && i < (int)highScores.size(); i++) {
            panelPadding();

            cout << COLOR_CYAN << "|"
                 << COLOR_RESET
                 << "                    "
                 << i + 1 << ". "
                 << highScores[i];

            cout << string(48, ' ')
                 << COLOR_CYAN << "|\n"
                 << COLOR_RESET;
        }

        panelPadding();
        cout << COLOR_CYAN
             << "|                                                           |"
             << COLOR_RESET << "\n";

        panelPadding();
        cout << COLOR_CYAN << "|"
             << COLOR_RESET
             << "             Merge Sort applied for ranking              "
             << COLOR_CYAN << "|\n"
             << COLOR_RESET;

        panelPadding();
        cout << COLOR_CYAN
             << "+-----------------------------------------------------------+"
             << COLOR_RESET << "\n";
    }

    void run() {
        TerminalController terminal;

        showStartScreen();

        if (!gameStarted)
            return;

        while (!gameOver) {
            draw();

            int key = terminal.getKey();

            if (key != 0)
                handleInput(key);

            if (!gameOver) {
                update();

                this_thread::sleep_for(
                    chrono::milliseconds(130));
            }
        }

        showGameOver();
    }
};

// ==========================================
// 5. MAIN FUNCTION
// ==========================================

int main() {
    SnakeGame game(35, 15);

    game.run();

    return 0;
}