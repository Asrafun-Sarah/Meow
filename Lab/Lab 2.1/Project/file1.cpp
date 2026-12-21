#include <iostream>
#include <vector>
#include <string>
#include <deque>
#include <chrono>
#include <thread>
#include <random>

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
#define COLOR_RESET "\033[0m"

struct Point {
    int x, y;
    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }
};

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
        tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
        fcntl(STDIN_FILENO, F_SETFL, O_NONBLOCK);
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
                return _getch(); // Arrow keys
            }
            return ch;
        }
#else
        char c;
        if (read(STDIN_FILENO, &c, 1) > 0) {
            if (c == '\033') {
                char seq[2];
                if (read(STDIN_FILENO, &seq[0], 1) > 0 && read(STDIN_FILENO, &seq[1], 1) > 0) {
                    if (seq[0] == '[') {
                        switch (seq[1]) {
                            case 'A': return 72; // Up
                            case 'B': return 80; // Down
                            case 'C': return 77; // Right
                            case 'D': return 75; // Left
                        }
                    }
                }
            }
            return c;
        }
#endif
        return 0;
    }
};

class SnakeGame {
private:
    int width, height;
    std::deque<Point> snake;
    Point food;
    int dir;     
    int nextDir; 
    bool gameOver;
    bool gameStarted;
    int score;

    void spawnFood() {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<int> disX(1, width - 2);
        std::uniform_int_distribution<int> disY(1, height - 2);
        
        while (true) {
            food = {disX(gen), disY(gen)};
            bool collision = false;
            for (const auto& p : snake) {
                if (p == food) { collision = true; break; }
            }
            if (!collision) break;
        }
    }

public:
    SnakeGame(int w, int h) : width(w), height(h), gameOver(false), gameStarted(false), score(0) {
        dir = 77;     // Start Right
        nextDir = 77; 
        int startX = width / 2;
        int startY = height / 2;
        snake.push_back({startX, startY});
        snake.push_back({startX - 1, startY});
        snake.push_back({startX - 2, startY});
        spawnFood();
    }

    void run() {
        TerminalController tc;
        std::cout << "\033[2J\033[H"; // Clear screen

        // Wait for player to press a key to start
        showStartScreen(tc);

        // Main Game Loop
        while (!gameOver) {
            draw();

            // Slower sub-tick input polling: checks keys every 15ms during the 480ms frame pause
            int elapsed = 0;
            int interval = 480; // Even slower, highly relaxed pace
            int slice = 15; 
            while (elapsed < interval && !gameOver) {
                handleInput(tc);
                std::this_thread::sleep_for(std::chrono::milliseconds(slice));
                elapsed += slice;
            }

            update();
        }

        // Game Over Screen
        std::cout << "\033[2J\033[H";
        std::cout << COLOR_RED << "========================================\n";
        std::cout << "               GAME OVER                \n";
        std::cout << "========================================\n" << COLOR_RESET;
        std::cout << "Final Score: " << score << "\n\n";
    }

private:
    void showStartScreen(TerminalController& tc) {
        std::cout << "\033[H";
        std::cout << COLOR_CYAN << "========================================\n";
        std::cout << "            C++ SNAKE ARCADE            \n";
        std::cout << "========================================\n\n" << COLOR_RESET;
        std::cout << "Instructions:\n";
        std::cout << " - Use W (Up), S (Down), A (Left), D (Right)\n";
        std::cout << " - Eat yellow (*) food to grow & score points\n";
        std::cout << " - Avoid walls and your own tail!\n";
        std::cout << " - Press 'Q' anytime to quit\n\n";
        std::cout << COLOR_YELLOW << ">>> PRESS W, A, S, OR D TO START! <<<\n" << COLOR_RESET;

        while (!gameStarted) {
            int key = tc.getKey();
            if (key != 0) {
                if (key == 'w' || key == 'W' || key == 72) { nextDir = 72; gameStarted = true; }
                else if (key == 's' || key == 'S' || key == 80) { nextDir = 80; gameStarted = true; }
                else if (key == 'a' || key == 'A' || key == 75) { nextDir = 75; gameStarted = true; }
                else if (key == 'd' || key == 'D' || key == 77) { nextDir = 77; gameStarted = true; }
                else if (key == 'q' || key == 'Q') { exit(0); }
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(30));
        }
    }

    void draw() {
        std::cout << "\033[H"; // Reset cursor to top-left to eliminate flicker

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                if (x == 0 || x == width - 1 || y == 0 || y == height - 1) {
                    std::cout << COLOR_BLUE << "+" << COLOR_RESET;
                } else if (Point{x, y} == food) {
                    std::cout << COLOR_YELLOW << "*" << COLOR_RESET;
                } else {
                    bool isSnake = false;
                    bool isHead = (snake.front().x == x && snake.front().y == y);
                    for (size_t i = 1; i < snake.size(); i++) {
                        if (snake[i].x == x && snake[i].y == y) {
                            isSnake = true;
                            break;
                        }
                    }
                    if (isHead) {
                        std::cout << COLOR_GREEN << "0" << COLOR_RESET; 
                    } else if (isSnake) {
                        std::cout << COLOR_GREEN << "o" << COLOR_RESET; 
                    } else {
                        std::cout << " ";
                    }
                }
            }
            
            // Print Info and Controls beside the grid
            if (y == 1) {
                std::cout << COLOR_BLUE << "   [ Snake arcade ]" << COLOR_RESET;
            } else if (y == 2) {
                std::cout << COLOR_BLUE << "   Score: " << score << COLOR_RESET;
            } else if (y == 4) {
                std::cout << "   Controls:";
            } else if (y == 5) {
                std::cout << "   W = Up";
            } else if (y == 6) {
                std::cout << "   S = Down";
            } else if (y == 7) {
                std::cout << "   A = Left";
            } else if (y == 8) {
                std::cout << "   D = Right";
            } else if (y == 10) {
                std::cout << "   Quit: Press 'q'";
            }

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
            else if ((key == 72 || key == 'w' || key == 'W') && dir != 80) nextDir = 72; // Up
            else if ((key == 80 || key == 's' || key == 'S') && dir != 72) nextDir = 80; // Down
            else if ((key == 75 || key == 'a' || key == 'A' || key == '<') && dir != 77) nextDir = 75; // Left
            else if ((key == 77 || key == 'd' || key == 'D' || key == '>') && dir != 75) nextDir = 77; // Right
        }
    }

    void update() {
        dir = nextDir; 

        Point newHead = snake.front();
        if (dir == 72) newHead.y--;       // Up
        else if (dir == 80) newHead.y++;  // Down
        else if (dir == 75) newHead.x--;  // Left
        else if (dir == 77) newHead.x++;  // Right

        // Border collision
        if (newHead.x <= 0 || newHead.x >= width - 1 || newHead.y <= 0 || newHead.y >= height - 1) {
            gameOver = true;
            return;
        }

        // Self collision
        for (size_t i = 0; i < snake.size() - 1; i++) {
            if (snake[i] == newHead) {
                gameOver = true;
                return;
            }
        }

        snake.push_front(newHead);

        // Food check
        if (newHead == food) {
            score += 10;
            spawnFood();
        } else {
            snake.pop_back();
        }
    }
};

int main() {
    SnakeGame game(35, 15);
    game.run();
    return 0;
}