#include <iostream>
#include <vector>
#include <string>
#include <chrono>
#include <thread>
#include <random>
#include <queue>
#include <cmath>

#ifdef _WIN32
#include <conio.h>
#include <windows.h>
#else
#include <termios.h>
#include <unistd.h>
#include <fcntl.h>
#endif

// ANSI Color Codes
#define COLOR_BLUE "\033[1;34m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_RED "\033[1;31m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_MAGENTA "\033[1;35m"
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
        head->prev = newNode;
        head = newNode;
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
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] >= R[j]) { 
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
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
        SetConsoleMode(hOut, dwMode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);

#else
        tcgetattr(STDIN_FILENO, &orig_termios);

        struct termios raw = orig_termios;

        raw.c_lflag &= ~(ECHO | ICANON);
        raw.c_cc[VMIN] = 0;
        raw.c_cc[VTIME] = 0;

        tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
#endif
    }

    ~TerminalController() {
#ifndef _WIN32
        tcsetattr(STDIN_FILENO, TCSAFLUSH, &orig_termios);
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
            NULL,
            NULL,
            &timeout
        );

        if (result > 0) {

            char c;

            if (read(STDIN_FILENO, &c, 1) > 0) {

                // Arrow keys
                if (c == '\033') {

                    char seq[2];

                    if (read(STDIN_FILENO, &seq[0], 1) > 0 &&
                        read(STDIN_FILENO, &seq[1], 1) > 0) {

                        if (seq[0] == '[') {

                            switch (seq[1]) {

                                case 'A':
                                    return 72; // Up

                                case 'B':
                                    return 80; // Down

                                case 'C':
                                    return 77; // Right

                                case 'D':
                                    return 75; // Left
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
    int score;
    bool aiMode; 

    std::vector<std::vector<char>> grid;
    std::vector<int> highScores;

    void initGrid() {
        grid.resize(height, std::vector<char>(width, ' '));
    }

    void spawnFood() {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<int> disX(1, width - 2);
        std::uniform_int_distribution<int> disY(1, height - 2);
        
        while (true) {
            food = {disX(gen), disY(gen)};
            if (!snake.checkCollision(food)) break;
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
        int dx[] = {0, 0, -1, 1};
        int dy[] = {-1, 1, 0, 0};

        std::vector<std::vector<int>> dist(height, std::vector<int>(width, 1e9));
        std::vector<std::vector<Point>> parent(height, std::vector<Point>(width, {-1, -1}));
        std::priority_queue<GraphNode, std::vector<GraphNode>, std::greater<GraphNode>> pq;

        Point start = snake.head->pt;
        dist[start.y][start.x] = 0;
        pq.push({start, 0});

        while (!pq.empty()) {
            GraphNode curr = pq.top();
            pq.pop();

            if (curr.pt == food) break;

            for (int i = 0; i < 4; i++) {
                int nx = curr.pt.x + dx[i];
                int ny = curr.pt.y + dy[i];

                if (nx > 0 && nx < width - 1 && ny > 0 && ny < height - 1) {
                    Point nextPt = {nx, ny};
                    if (!snake.checkCollision(nextPt)) {
                        if (dist[curr.pt.y][curr.pt.x] + 1 < dist[ny][nx]) {
                            dist[ny][nx] = dist[curr.pt.y][curr.pt.x] + 1;
                            parent[ny][nx] = curr.pt;
                            pq.push({nextPt, dist[ny][nx]});
                        }
                    }
                }
            }
        }

        Point curr = food;
        Point nextStep = {-1, -1};
        
        if (parent[curr.y][curr.x].x == -1) {
            return dir;
        }

        while (parent[curr.y][curr.x] != start) {
            curr = parent[curr.y][curr.x];
            if (curr.x == -1) break;
            nextStep = curr;
        }
        if (nextStep.x == -1) nextStep = food;

        if (nextStep.y < start.y) return 72; // Up
        if (nextStep.y > start.y) return 80; // Down
        if (nextStep.x < start.x) return 75; // Left
        if (nextStep.x > start.x) return 77; // Right

        return dir;
    }

public:
    SnakeGame(int w, int h) : width(w), height(h), snake(w / 2, h / 2), gameOver(false), gameStarted(false), score(0), aiMode(false) {
        dir = 77;     
        nextDir = 77; 
        initGrid();
        spawnFood();
        highScores = {10, 40, 20, 70, 30};
    }

    void run() {
        TerminalController tc;
        std::cout << "\033[2J\033[H"; 

        showStartScreen(tc);

        while (!gameOver) {
            draw();

            int elapsed = 0;
            int interval = aiMode ? 140 : 380; // Comfortable speed for keyboard control
            int slice = 10; 
            while (elapsed < interval && !gameOver) {
                handleInput(tc);
                std::this_thread::sleep_for(std::chrono::milliseconds(slice));
                elapsed += slice;
            }

            if (aiMode && gameStarted && !gameOver) {
                nextDir = findNextAIMove();
            }

            update();
        }

        highScores.push_back(score);
        mergeSort(highScores, 0, highScores.size() - 1);

        std::cout << "\033[2J\033[H";
        std::cout << COLOR_RED << "========================================\n";
        std::cout << "               GAME OVER                \n";
        std::cout << "========================================\n" << COLOR_RESET;
        std::cout << "Final Score: " << score << "\n";
        std::cout << COLOR_CYAN << "\n--- LEADERBOARD (Sorted via Merge Sort) ---\n" << COLOR_RESET;
        for (size_t i = 0; i < std::min(size_t(5), highScores.size()); i++) {
            std::cout << " Rank " << i + 1 << ": " << highScores[i] << " pts\n";
        }
        std::cout << "\n";
    }

private:
    void showStartScreen(TerminalController& tc) {
        std::cout << "\033[H";
        std::cout << COLOR_MAGENTA << "========================================\n";
        std::cout << "      ADVANCED DSA PROJECT: AI SNAKE    \n";
        std::cout << "========================================\n\n" << COLOR_RESET;
        std::cout << "Controls & Modes:\n";
        std::cout << " - Press W, A, S, D to Play Manually\n";
        std::cout << " - Press 'T' to Toggle AI Auto-Solve (Dijkstra)\n";
        std::cout << " - Press 'Q' to Quit anytime\n\n";
        std::cout << COLOR_YELLOW << ">>> PRESS W, A, S, D OR T TO START! <<<\n" << COLOR_RESET;

        while (!gameStarted) {
            int key = tc.getKey();
            if (key != 0) {
                if (key == 't' || key == 'T') { 
                    aiMode = true; 
                    nextDir = 72; 
                    gameStarted = true; 
                }
                else if (key == 'w' || key == 'W' || key == 72) { 
                    aiMode = false; // Ensure manual mode!
                    nextDir = 72; 
                    gameStarted = true; 
                }
                else if (key == 's' || key == 'S' || key == 80) { 
                    aiMode = false; 
                    nextDir = 80; 
                    gameStarted = true; 
                }
                else if (key == 'a' || key == 'A' || key == 75) { 
                    aiMode = false; 
                    nextDir = 75; 
                    gameStarted = true; 
                }
                else if (key == 'd' || key == 'D' || key == 77) { 
                    aiMode = false; 
                    nextDir = 77; 
                    gameStarted = true; 
                }
                else if (key == 'q' || key == 'Q') { exit(0); }
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(20));
        }
    }

    void draw() {
        std::cout << "\033[H"; 

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                if (x == 0 || x == width - 1 || y == 0 || y == height - 1) {
                    grid[y][x] = '+';
                } else {
                    grid[y][x] = ' ';
                }
            }
        }

        grid[food.y][food.x] = '*';

        Node* current = snake.head->next; 
        while (current != nullptr) {
            grid[current->pt.y][current->pt.x] = 'o';
            current = current->next;
        }
        grid[snake.head->pt.y][snake.head->pt.x] = '0';

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                char cell = grid[y][x];
                if (cell == '+') std::cout << COLOR_BLUE << "+" << COLOR_RESET;
                else if (cell == '*') std::cout << COLOR_YELLOW << "*" << COLOR_RESET;
                else if (cell == '0') std::cout << COLOR_GREEN << "0" << COLOR_RESET;
                else if (cell == 'o') std::cout << COLOR_GREEN << "o" << COLOR_RESET;
                else std::cout << " ";
            }

            if (y == 1) std::cout << COLOR_MAGENTA << "   [ AI Mode: " << (aiMode ? "ON" : "OFF") << " ]" << COLOR_RESET;
            else if (y == 2) std::cout << COLOR_BLUE << "   Score: " << score << COLOR_RESET;
            else if (y == 4) std::cout << "   DSA Algorithms:";
            else if (y == 5) std::cout << "   - Doubly Linked List";
            else if (y == 6) std::cout << "   - Dijkstra Pathfinding";
            else if (y == 7) std::cout << "   - Priority Queue (Heap)";
            else if (y == 8) std::cout << "   - Merge Sort Leaderboard";
            else if (y == 10) std::cout << "   Toggle AI: Press 't'";
            else if (y == 11) std::cout << "   Quit: Press 'q'";

            std::cout << "\n";
        }
    }

    void handleInput(TerminalController& tc) {
        int key = tc.getKey();
        if (key != 0) {
            if (key == 13 || key == 10) return;

            if (key == 'q' || key == 'Q') {
                gameOver = true;
            }
            else if (key == 't' || key == 'T') {
                aiMode = !aiMode; // Toggle AI mode on/off live
            }
            else if (!aiMode) {
                if ((key == 72 || key == 'w' || key == 'W') && dir != 80) nextDir = 72; 
                else if ((key == 80 || key == 's' || key == 'S') && dir != 72) nextDir = 80; 
                else if ((key == 75 || key == 'a' || key == 'A') && dir != 77) nextDir = 75; 
                else if ((key == 77 || key == 'd' || key == 'D') && dir != 75) nextDir = 77; 
            }
        }
    }

    void update() {
        dir = nextDir; 

        Point newHead = snake.head->pt;
        if (dir == 72) newHead.y--;       
        else if (dir == 80) newHead.y++;  
        else if (dir == 75) newHead.x--;  
        else if (dir == 77) newHead.x++;  

        if (newHead.x <= 0 || newHead.x >= width - 1 || newHead.y <= 0 || newHead.y >= height - 1) {
            gameOver = true;
            return;
        }

        if (snake.checkCollision(newHead)) {
            gameOver = true;
            return;
        }

        snake.insertFront(newHead.x, newHead.y);

        if (newHead == food) {
            score += 10;
            spawnFood();
        } else {
            snake.removeBack();
        }
    }
};

int main() {
    SnakeGame game(35, 15);
    game.run();
    return 0;
}