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
#include <fcntl.h>
#include <sys/ioctl.h>
#include <sys/select.h>
#endif

using namespace std;

// ==========================================
// COLORS
// ==========================================

#define COLOR_BLUE "\033[34m"
#define COLOR_GREEN "\033[32m"
#define COLOR_RED "\033[31m"
#define COLOR_YELLOW "\033[33m"
#define COLOR_CYAN "\033[36m"
#define COLOR_MAGENTA "\033[35m"
#define COLOR_RESET "\033[0m"

// ==========================================
// POINT STRUCTURE
// ==========================================

struct Point {
    int x;
    int y;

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

        insertFront({10, 7});
        insertFront({11, 7});
        insertFront({12, 7});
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
        Node* current = head;

        while (current != nullptr) {
            if (current->pt == p)
                return true;

            current = current->next;
        }

        return false;
    }
};

// ==========================================
// 2. SORTING: MERGE SORT FOR LEADERBOARD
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

        if (L[i] >= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }

        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right) {

    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, mid, right);
}

// ==========================================
// 3. TERMINAL CONTROLLER
// ==========================================

class TerminalController {

private:

#ifndef _WIN32
    struct termios oldSettings;
#endif

public:

    void enableRawMode() {

#ifndef _WIN32

        tcgetattr(STDIN_FILENO, &oldSettings);

        struct termios newSettings = oldSettings;

        newSettings.c_lflag &= ~(ICANON | ECHO);

        // Read one character at a time.
        newSettings.c_cc[VMIN] = 1;
        newSettings.c_cc[VTIME] = 0;

        tcsetattr(
            STDIN_FILENO,
            TCSANOW,
            &newSettings
        );

#endif
    }

    void disableRawMode() {

#ifndef _WIN32

        tcsetattr(
            STDIN_FILENO,
            TCSANOW,
            &oldSettings
        );

#endif
    }

    bool keyPressed() {

#ifdef _WIN32

        return _kbhit();

#else

        fd_set set;

        struct timeval timeout;

        FD_ZERO(&set);

        FD_SET(
            STDIN_FILENO,
            &set
        );

        timeout.tv_sec = 0;
        timeout.tv_usec = 0;

        return select(
            STDIN_FILENO + 1,
            &set,
            NULL,
            NULL,
            &timeout
        ) > 0;

#endif
    }

    int getKey() {

#ifdef _WIN32

        int key = _getch();

        if (key == 224)
            return _getch();

        return key;

#else

        char ch;

        if (
            read(
                STDIN_FILENO,
                &ch,
                1
            ) != 1
        ) {
            return -1;
        }

        // ==========================================
        // ARROW KEY
        // ==========================================

        if (ch == '\033') {

            char seq1;
            char seq2;

            if (
                read(
                    STDIN_FILENO,
                    &seq1,
                    1
                ) != 1
            ) {
                return 27;
            }

            if (
                read(
                    STDIN_FILENO,
                    &seq2,
                    1
                ) != 1
            ) {
                return 27;
            }

            if (seq1 == '[') {

                if (seq2 == 'A')
                    return 72;

                if (seq2 == 'B')
                    return 80;

                if (seq2 == 'C')
                    return 77;

                if (seq2 == 'D')
                    return 75;
            }

            return 27;
        }

        return ch;

#endif
    }
};

// ==========================================
// 4. SNAKE GAME
// ==========================================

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

    int score;

    bool aiMode;

    vector<vector<int>> grid;

    vector<int> highScores;

    TerminalController terminal;

public:

    SnakeGame(int w, int h) {

        width = w;
        height = h;

        dir = 77;
        nextDir = 77;

        gameOver = false;
        gameStarted = false;

        score = 0;

        aiMode = false;

        highScores = {
            10,
            40,
            20,
            70,
            30
        };

        initGrid();
        spawnFood();
    }

    // ==========================================
    // SCREEN FUNCTIONS
    // ==========================================

    void clearScreen() {

#ifdef _WIN32

        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        CONSOLE_SCREEN_BUFFER_INFO csbi;

        if (GetConsoleScreenBufferInfo(hConsole, &csbi)) {

            DWORD cellCount =
                csbi.dwSize.X * csbi.dwSize.Y;

            DWORD written;
            COORD home = {0, 0};

            FillConsoleOutputCharacter(
                hConsole,
                ' ',
                cellCount,
                home,
                &written
            );

            FillConsoleOutputAttribute(
                hConsole,
                csbi.wAttributes,
                cellCount,
                home,
                &written
            );

            SetConsoleCursorPosition(
                hConsole,
                home
            );
        }

#else

        cout << "\033[2J\033[H";

#endif

        cout.flush();
    }

    int panelWidth() {

        return width + 12;
    }

    void moveToCenter() {

#ifdef _WIN32

        CONSOLE_SCREEN_BUFFER_INFO csbi;

        if (
            GetConsoleScreenBufferInfo(
                GetStdHandle(STD_OUTPUT_HANDLE),
                &csbi
            )
        ) {

            int terminalWidth =
                csbi.srWindow.Right -
                csbi.srWindow.Left +
                1;

            int spaces =
                (terminalWidth - panelWidth()) / 2;

            if (spaces < 0)
                spaces = 0;

            cout << string(
                spaces,
                ' '
            );
        }

#else

        struct winsize size;

        if (
            ioctl(
                STDOUT_FILENO,
                TIOCGWINSZ,
                &size
            ) == 0
        ) {

            int spaces =
                (size.ws_col - panelWidth()) / 2;

            if (spaces < 0)
                spaces = 0;

            cout << string(
                spaces,
                ' '
            );
        }

#endif
    }

    // ==========================================
    // CENTER NORMAL TEXT
    // ==========================================

    void printCentered(string text) {

        int contentWidth =
            panelWidth() - 2;

        int spaces =
            (contentWidth - text.length()) / 2;

        if (spaces < 0)
            spaces = 0;

        cout << string(
            spaces,
            ' '
        );

        cout << text;

        int remaining =
            contentWidth -
            spaces -
            text.length();

        if (remaining < 0)
            remaining = 0;

        cout << string(
            remaining,
            ' '
        );
    }

    // ==========================================
    // CENTER COLORED TEXT
    // ==========================================

    void printCenteredColor(
        string text,
        string color
    ) {

        int contentWidth =
            panelWidth() - 2;

        int spaces =
            (contentWidth - text.length()) / 2;

        if (spaces < 0)
            spaces = 0;

        cout << string(
            spaces,
            ' '
        );

        cout << color
             << text
             << COLOR_RESET;

        int remaining =
            contentWidth -
            spaces -
            text.length();

        if (remaining < 0)
            remaining = 0;

        cout << string(
            remaining,
            ' '
        );
    }

    // ==========================================
    // HORIZONTAL LINE
    // ==========================================

    void printLine(
        string left,
        string middle,
        string right
    ) {

        moveToCenter();

        cout << left;

        for (
            int i = 0;
            i < panelWidth() - 2;
            i++
        ) {
            cout << middle;
        }

        cout << right << "\n";
    }

    // ==========================================
    // EMPTY FRAME LINE
    // ==========================================

    void printEmptyLine() {

        moveToCenter();

        cout << "|";

        for (
            int i = 0;
            i < panelWidth() - 2;
            i++
        ) {
            cout << " ";
        }

        cout << "|\n";
    }

    // ==========================================
    // GRID INITIALIZATION
    // ==========================================

    void initGrid() {

        grid.assign(
            height,
            vector<int>(
                width,
                0
            )
        );
    }

    // ==========================================
    // FOOD GENERATION
    // ==========================================

    void spawnFood() {

        random_device rd;

        mt19937 gen(rd());

        uniform_int_distribution<int> xDist(
            1,
            width - 2
        );

        uniform_int_distribution<int> yDist(
            1,
            height - 2
        );

        do {

            food.x = xDist(gen);
            food.y = yDist(gen);

        }
        while (
            snake.checkCollision(food)
        );
    }

    // ==========================================
    // DIJKSTRA AI
    // ==========================================

    struct GraphNode {

        Point pt;

        int cost;

        bool operator>(
            const GraphNode& other
        ) const {

            return cost > other.cost;
        }
    };

    int findNextAIMove() {

        const int INF = 1000000;

        vector<vector<int>> distance(
            height,
            vector<int>(
                width,
                INF
            )
        );

        vector<vector<Point>> parent(
            height,
            vector<Point>(
                width,
                {-1, -1}
            )
        );

        priority_queue<
            GraphNode,
            vector<GraphNode>,
            greater<GraphNode>
        > pq;

        Point start =
            snake.head->pt;

        distance[
            start.y
        ][
            start.x
        ] = 0;

        pq.push({
            start,
            0
        });

        int dx[4] = {
            0,
            0,
            -1,
            1
        };

        int dy[4] = {
            -1,
            1,
            0,
            0
        };

        while (!pq.empty()) {

            GraphNode current =
                pq.top();

            pq.pop();

            Point currentPoint =
                current.pt;

            if (
                currentPoint ==
                food
            ) {
                break;
            }

            for (
                int i = 0;
                i < 4;
                i++
            ) {

                int nx =
                    currentPoint.x +
                    dx[i];

                int ny =
                    currentPoint.y +
                    dy[i];

                if (
                    nx <= 0 ||
                    nx >= width - 1 ||
                    ny <= 0 ||
                    ny >= height - 1
                ) {
                    continue;
                }

                Point nextPoint = {
                    nx,
                    ny
                };

                // ==========================================
                // CHECK SNAKE BODY
                // ==========================================

                bool blocked = false;

                Node* body =
                    snake.head;

                while (
                    body != nullptr
                ) {

                    if (
                        body->pt ==
                        nextPoint
                    ) {

                        blocked = true;

                        break;
                    }

                    body =
                        body->next;
                }

                if (blocked)
                    continue;

                int newCost =
                    current.cost + 1;

                if (
                    newCost <
                    distance[ny][nx]
                ) {

                    distance[ny][nx] =
                        newCost;

                    parent[ny][nx] =
                        currentPoint;

                    pq.push({
                        nextPoint,
                        newCost
                    });
                }
            }
        }

        if (
            distance[food.y][food.x] ==
            INF
        ) {
            return dir;
        }

        Point current = food;

        while (
            parent[current.y][current.x] !=
            Point{-1, -1}
            &&
            parent[current.y][current.x] !=
            start
        ) {

            current =
                parent[
                    current.y
                ][
                    current.x
                ];
        }

        if (
            parent[current.y][current.x] ==
            start
        ) {

            if (
                current.x >
                start.x
            ) {
                return 77;
            }

            if (
                current.x <
                start.x
            ) {
                return 75;
            }

            if (
                current.y >
                start.y
            ) {
                return 80;
            }

            if (
                current.y <
                start.y
            ) {
                return 72;
            }
        }

        return dir;
    }

    // ==========================================
    // START SCREEN
    // ==========================================

    void showStartScreen() {

        clearScreen();

        cout << "\n\n";

        printLine(
            "+",
            "-",
            "+"
        );

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "S N A K E   A R C A D E",
            COLOR_CYAN
        );

        cout << "|\n";

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "ADVANCED DSA PROJECT",
            COLOR_MAGENTA
        );

        cout << "|\n";

        printLine(
            "+",
            "-",
            "+"
        );

        printEmptyLine();

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "WELCOME TO THE GAME",
            COLOR_YELLOW
        );

        cout << "|\n";

        printEmptyLine();

        moveToCenter();

        cout << "|";

        printCentered(
            "Press any key to start"
        );

        cout << "|\n";

        printEmptyLine();

        moveToCenter();

        cout << "|";

        printCentered(
            "T : Toggle AI Mode"
        );

        cout << "|\n";

        moveToCenter();

        cout << "|";

        printCentered(
            "WASD / Arrow Keys : Move"
        );

        cout << "|\n";

        moveToCenter();

        cout << "|";

        printCentered(
            "Q : Quit"
        );

        cout << "|\n";

        printEmptyLine();

        printLine(
            "+",
            "-",
            "+"
        );

        terminal.enableRawMode();

        while (
            !terminal.keyPressed()
        ) {

            this_thread::sleep_for(
                chrono::milliseconds(50)
            );
        }

        int key =
            terminal.getKey();

        terminal.disableRawMode();

        if (
            key == 'q' ||
            key == 'Q'
        ) {
            gameOver = true;
        }
    }

    // ==========================================
    // DRAW GAME
    // ==========================================

    void draw() {

        clearScreen();

        cout << "\n\n";

        // ==========================================
        // OUTER FRAME
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        // ==========================================
        // TITLE
        // ==========================================

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "S N A K E   A R C A D E",
            COLOR_CYAN
        );

        cout << "|\n";

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "ADVANCED DSA PROJECT",
            COLOR_MAGENTA
        );

        cout << "|\n";

        printLine(
            "+",
            "-",
            "+"
        );

        printEmptyLine();

        // ==========================================
        // BOARD DIMENSIONS
        // ==========================================

        int boardWidth =
            width + 2;

        int contentWidth =
            panelWidth() - 2;

        int boardPadding =
            (contentWidth - boardWidth) / 2;

        int rightPadding =
            contentWidth -
            boardPadding -
            boardWidth;

        // ==========================================
        // BOARD TOP
        // ==========================================

        moveToCenter();

        cout << "|";

        cout << string(
            boardPadding,
            ' '
        );

        cout << "+";

        for (
            int i = 0;
            i < width;
            i++
        ) {
            cout << "-";
        }

        cout << "+";

        cout << string(
            rightPadding,
            ' '
        );

        cout << "|\n";

        // ==========================================
        // BOARD CONTENT
        // ==========================================

        for (
            int y = 0;
            y < height;
            y++
        ) {

            moveToCenter();

            cout << "|";

            cout << string(
                boardPadding,
                ' '
            );

            cout << "|";

            for (
                int x = 0;
                x < width;
                x++
            ) {

                Point current = {
                    x,
                    y
                };

                // ==========================================
                // WALL
                // ==========================================

                if (
                    x == 0 ||
                    x == width - 1 ||
                    y == 0 ||
                    y == height - 1
                ) {

                    cout << "#";
                }

                // ==========================================
                // FOOD
                // ==========================================

                else if (
                    current == food
                ) {

                    cout << COLOR_RED
                         << "*"
                         << COLOR_RESET;
                }

                // ==========================================
                // SNAKE
                // ==========================================

                else {

                    bool isSnake = false;

                    bool isHead = false;

                    Node* currentNode =
                        snake.head;

                    while (
                        currentNode !=
                        nullptr
                    ) {

                        if (
                            currentNode->pt ==
                            current
                        ) {

                            isSnake = true;

                            if (
                                currentNode ==
                                snake.head
                            ) {
                                isHead = true;
                            }

                            break;
                        }

                        currentNode =
                            currentNode->next;
                    }

                    if (isSnake) {

                        if (isHead) {

                            cout
                                << COLOR_GREEN
                                << "O"
                                << COLOR_RESET;
                        }
                        else {

                            cout
                                << COLOR_BLUE
                                << "o"
                                << COLOR_RESET;
                        }
                    }
                    else {

                        cout << " ";
                    }
                }
            }

            cout << "|";

            cout << string(
                rightPadding,
                ' '
            );

            cout << "|\n";
        }

        // ==========================================
        // BOARD BOTTOM
        // ==========================================

        moveToCenter();

        cout << "|";

        cout << string(
            boardPadding,
            ' '
        );

        cout << "+";

        for (
            int i = 0;
            i < width;
            i++
        ) {
            cout << "-";
        }

        cout << "+";

        cout << string(
            rightPadding,
            ' '
        );

        cout << "|\n";

        printEmptyLine();

        // ==========================================
        // STATUS
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        string status =
            "SCORE: " +
            to_string(score) +
            "     LENGTH: " +
            to_string(snake.length) +
            "     MODE: ";

        string mode;

        if (aiMode)
            mode = "AI";
        else
            mode = "PLAYER";

        status += mode;

        moveToCenter();

        cout << "|";

        printCentered(status);

        cout << "|\n";

        printLine(
            "+",
            "-",
            "+"
        );

        // ==========================================
        // CONTROLS
        // ==========================================

        moveToCenter();

        cout << "|";

        printCentered(
            "WASD / ARROWS     T : AI     Q : QUIT"
        );

        cout << "|\n";

        // ==========================================
        // OUTER FRAME BOTTOM
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        cout.flush();
    }

    // ==========================================
    // INPUT HANDLING
    // ==========================================

    void handleInput() {

        if (
            !terminal.keyPressed()
        ) {
            return;
        }

        int key =
            terminal.getKey();

        // ==========================================
        // QUIT
        // ==========================================

        if (
            key == 'q' ||
            key == 'Q'
        ) {

            gameOver = true;

            return;
        }

        // ==========================================
        // TOGGLE AI
        // ==========================================

        if (
            key == 't' ||
            key == 'T'
        ) {

            aiMode = !aiMode;

            return;
        }

        // ==========================================
        // UP
        // ==========================================

        if (
            key == 72 ||
            key == 'w' ||
            key == 'W'
        ) {

            if (dir != 80)
                nextDir = 72;
        }

        // ==========================================
        // DOWN
        // ==========================================

        else if (
            key == 80 ||
            key == 's' ||
            key == 'S'
        ) {

            if (dir != 72)
                nextDir = 80;
        }

        // ==========================================
        // LEFT
        // ==========================================

        else if (
            key == 75 ||
            key == 'a' ||
            key == 'A'
        ) {

            if (dir != 77)
                nextDir = 75;
        }

        // ==========================================
        // RIGHT
        // ==========================================

        else if (
            key == 77 ||
            key == 'd' ||
            key == 'D'
        ) {

            if (dir != 75)
                nextDir = 77;
        }
    }

    // ==========================================
    // UPDATE GAME
    // ==========================================

    void update() {

        // ==========================================
        // AI MOVEMENT
        // ==========================================

        if (aiMode)
            nextDir =
                findNextAIMove();

        dir = nextDir;

        Point newHead =
            snake.head->pt;

        // ==========================================
        // CALCULATE NEW HEAD
        // ==========================================

        if (dir == 72)
            newHead.y--;

        else if (dir == 80)
            newHead.y++;

        else if (dir == 75)
            newHead.x--;

        else if (dir == 77)
            newHead.x++;

        // ==========================================
        // WALL COLLISION
        // ==========================================

        if (
            newHead.x <= 0 ||
            newHead.x >= width - 1 ||
            newHead.y <= 0 ||
            newHead.y >= height - 1
        ) {

            gameOver = true;

            return;
        }

        // ==========================================
        // SELF COLLISION
        // ==========================================

        if (
            snake.checkCollision(newHead)
        ) {

            gameOver = true;

            return;
        }

        // ==========================================
        // INSERT NEW HEAD
        // ==========================================

        snake.insertFront(
            newHead
        );

        // ==========================================
        // FOOD FOUND
        // ==========================================

        if (
            newHead == food
        ) {

            score += 10;

            spawnFood();
        }

        // ==========================================
        // NORMAL MOVEMENT
        // ==========================================

        else {

            snake.removeBack();
        }
    }

    // ==========================================
    // GAME OVER SCREEN
    // ==========================================

    void showGameOver() {

        highScores.push_back(score);

        mergeSort(
            highScores,
            0,
            highScores.size() - 1
        );

        // Do NOT clear the game board here.
        // The final board should remain visible above the game-over section.

        cout << "\n";
        cout.flush();

        // ==========================================
        // TOP FRAME
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "GAME OVER",
            COLOR_RED
        );

        cout << "|\n";

        printEmptyLine();

        // ==========================================
        // FINAL SCORE
        // ==========================================

        moveToCenter();

        cout << "|";

        printCentered(
            "FINAL SCORE: " +
            to_string(score)
        );

        cout << "|\n";

        moveToCenter();

        cout << "|";

        printCentered(
            "SNAKE LENGTH: " +
            to_string(snake.length)
        );

        cout << "|\n";

        // ==========================================
        // LEADERBOARD
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        moveToCenter();

        cout << "|";

        printCenteredColor(
            "LEADERBOARD",
            COLOR_YELLOW
        );

        cout << "|\n";

        printEmptyLine();

        int limit =
            min(
                5,
                (int)highScores.size()
            );

        for (
            int i = 0;
            i < limit;
            i++
        ) {

            string line =
                to_string(i + 1) +
                ".   " +
                to_string(
                    highScores[i]
                );

            moveToCenter();

            cout << "|";

            printCentered(line);

            cout << "|\n";
        }

        printEmptyLine();

        // ==========================================
        // CONTROLS
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        moveToCenter();

        cout << "|";

        printCentered(
            "R : Restart     Q : Quit"
        );

        cout << "|\n";

        // ==========================================
        // BOTTOM FRAME
        // ==========================================

        printLine(
            "+",
            "-",
            "+"
        );

        terminal.enableRawMode();

        while (true) {

            if (
                terminal.keyPressed()
            ) {

                int key =
                    terminal.getKey();

                // ==========================================
                // RESTART
                // ==========================================

                if (
                    key == 'r' ||
                    key == 'R'
                ) {

                    terminal.disableRawMode();

                    SnakeGame newGame(
                        width,
                        height
                    );

                    newGame.run();

                    return;
                }

                // ==========================================
                // QUIT
                // ==========================================

                if (
                    key == 'q' ||
                    key == 'Q'
                ) {

                    terminal.disableRawMode();

                    return;
                }
            }

            this_thread::sleep_for(
                chrono::milliseconds(50)
            );
        }
    }

    // ==========================================
    // MAIN GAME LOOP
    // ==========================================

    void run() {

        showStartScreen();

        if (gameOver)
            return;

        terminal.enableRawMode();

        while (!gameOver) {

            handleInput();

            if (!gameOver) {

                update();

                draw();
            }

            // Draw the final board once before showing Game Over.
            if (gameOver) {
                draw();
            }

            this_thread::sleep_for(
                chrono::milliseconds(120)
            );
        }

        terminal.disableRawMode();

        showGameOver();
    }
};

// ==========================================
// MAIN FUNCTION
// ==========================================

int main() {

    SnakeGame game(
        35,
        15
    );

    game.run();

    return 0;
}