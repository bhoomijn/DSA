
#include <iostream>
using namespace std;

// Function to reverse a non-negative integer
int reverseNumber(int n) {
    int revNum = 0;

    while (n > 0) {
        int lastDigit = n % 10;
        revNum = (revNum * 10) + lastDigit;
        n /= 10;
    }

    return revNum;
}

int main() {
    int n;
    cin >> n;

    cout << reverseNumber(n) << endl;

    return 0;
}

