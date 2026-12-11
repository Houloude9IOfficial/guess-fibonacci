#include <iostream>
using namespace std;

int runFibonacci(int num1, int num2) {
    int next1 = num1 + num2;
    int next2 = num2 + next1;
    return 0;
}

void clearLine(int lines) {
    for (int i = 0; i < lines; i++) {
        cout << "\033[A\33[2K\r";
    }
}

int main() {
    cout << "--------------------------" << endl;
    cout << "------GUESS FIBONACCI-----" << endl;
    cout << "--------------------------" << endl;
    clearLine(5);
}