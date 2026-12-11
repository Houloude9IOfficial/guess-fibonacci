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
    pair<int, int> nextNumbers = runFibonacci(0, 1);
    printRules();
}