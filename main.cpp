#include <iostream>
#include <utility>
using namespace std;

pair<int, int> runFibonacci(int num1, int num2) {
    int next1 = num1 + num2;
    int next2 = num2 + next1;
    return {next1, next2};
}

void clearLine(int lines) {
    for (int i = 0; i < lines; i++) {
        cout << endl;
    }
}

int startGame() {
    cout << "Press Enter to start the game..." << endl;
    cin.get();
    return 0;
}

void printNumbers(int num1, int num2) {
    cout << "The current numbers are: " << num1 << " and " << num2 << endl;
}

void printRules() {
    cout << "The game goes using the following rules:" << endl;
    cout << "1. The game starts with the numbers: 0 and 1" << endl;
    cout << "2. The next number is the sum of the previous two numbers" << endl;
    cout << "3. The player has to guess the next number in the sequence" << endl;
    cout << "The game starts with the numbers: 0 and 1" << endl;
}

void bannerandhelp() {
    cout << "--------------------------" << endl;
    cout << "      GUESS FIBONACCI     " << endl;
    cout << "--------------------------" << endl;
    cout << endl << "Help: " << "https://en.wikipedia.org/wiki/Fibonacci_sequence#Definition" << endl;
    cout << "Use -1 to exit the game at any time." << endl;
}

int main() {
    bannerandhelp();
    clearLine(5);
    startGame();
    printRules();
    int n1 = 0;
    int n2 = 1;
    int score = 1;
    int guesses = 1;
    int goal;
    cout << "Do you have a goal (e.g, over 50)? If yes, enter the number. If no, enter 0: ";
    cin >> goal;
    clearLine(5);
    printNumbers(0, 1);
    while (true) {
        if (goal != 0 && n1 > goal) {
            cout << "Congratulations! You've reached your goal of " << goal << "!" << endl;
            break;
        }
        int guess;
        cout << "Enter your guess for the next number: ";
        cin >> guess;
        if (guess == -1) {
            cout << "You exited the game." << endl;
            break;
        }

        pair<int, int> nextNumbers = runFibonacci(n1, n2);
        clearLine(20);
        if (guess == nextNumbers.first) {
            guesses++;
            cout << "Score: " << score << endl;
            if (goal != 0 && nextNumbers.first > goal) {
                cout << "Congratulations! You've reached your goal of " << goal*10 << "!" << endl;
                break;
            }
            
            cout << "Correct! ";
            cout << "The next number is: " << nextNumbers.first << endl;
            score++;
            n1 = nextNumbers.first;
            n2 = nextNumbers.second;
            printNumbers(nextNumbers.first, nextNumbers.second);
        } else {
            clearLine(20);
            cout << "Incorrect. The correct number was: " << nextNumbers.first << endl;
            clearLine(2);
            break;
        }
    }
    cout << "Final numbers reached: " << n1 << " and " << n2 << endl;
    cout << "Your final score is: " << score << endl;
    cout << "Thanks for playing!" << endl;
    cout << "Made by Nicolas" << endl;
}