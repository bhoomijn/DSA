
#include <iostream>
#include <cmath>
using namespace std;

// Function to check whether a number is Armstrong


bool isArmstrong(int n) {
    if (n < 0) return false;

    int original = n;
    int temp = n;
    int digits = 0;

    // Count digits
    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    temp = n;
    long long sum = 0;

    // Calculate sum of digits raised to the power of digit count
    do {
        int digit = temp % 10;
        sum += static_cast<long long>(pow(digit, digits));
        temp /= 10;
    } while (temp > 0);

    return sum == original;
}

int main() {
    int n;
    cin >> n;

    if (isArmstrong(n)) {
        cout << "Armstrong Number" << endl;
    } else {
        cout << "Not an Armstrong Number" << endl;
    }

    return 0;
}

