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
    cout << "------GUESS FIBONACCI-----" << endl;
    cout << "--------------------------" << endl;
    clearLine(5);
    startGame();
    printRules();
    printNumbers(0, 1);
    while (true) {
        int guess;
        cout << "Enter your guess for the next number: ";
        cin >> guess;

        pair<int, int> nextNumbers = runFibonacci(0, 1);
        if (guess == nextNumbers.first) {
            cout << "Correct! The next number is: " << nextNumbers.first << endl;
            printNumbers(nextNumbers.first, nextNumbers.second);
        } else {
            cout << "Incorrect. The correct number was: " << nextNumbers.first << endl;
            break;
        }
    }
}