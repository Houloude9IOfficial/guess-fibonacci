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

int main() {
    cout << "--------------------------" << endl;
    cout << "      GUESS FIBONACCI     " << endl;
    cout << "--------------------------" << endl;
    cout << endl << "Help: " << "https://en.wikipedia.org/wiki/Fibonacci_sequence#Definition" << endl;
    clearLine(5);
    startGame();
    printRules();
    printNumbers(0, 1);
    int n1 = 0;
    int n2 = 1;
    int goal;
    cout << "Do you have a goal (e.g, over 50)? If yes, enter the number. If no, enter 0: ";
    cin >> goal;
    while (true) {
        if (goal != 0 && n1 > goal) {
            cout << "Congratulations! You've reached your goal of " << goal << "!" << endl;
            break;
        }
        int guess;
        cout << "Enter your guess for the next number: ";
        cin >> guess;

        pair<int, int> nextNumbers = runFibonacci(n1, n2);
        clearLine(10);
        if (guess == nextNumbers.first) {
            cout << "Correct! The next number is: " << nextNumbers.first << endl;
            n1 = nextNumbers.first;
            n2 = nextNumbers.second;
            printNumbers(nextNumbers.first, nextNumbers.second);
        } else {
            cout << "Incorrect. The correct number was: " << nextNumbers.first << endl;
            break;
        }
    }
    clearLine(15);
    cout << "Final numbers reached: " << n1 << " and " << n2 << endl;
    cout << "Thanks for playing!" << endl;
    cout << "Made by Nicolas" << endl;
}