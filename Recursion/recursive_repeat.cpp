
#include <iostream>
using namespace std;

// Print a message N times using recursion
void printMessage(int n) {
    // Base case
    if (n <= 0) {
        return;
    }

    cout << "Hello World" << endl;

    // Recursive call
    printMessage(n - 1);
}

int main() {
    int n;

    cout << "Enter the number of repetitions: ";
    cin >> n;

    if (n < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 0;
    }

    printMessage(n);

    return 0;
}

