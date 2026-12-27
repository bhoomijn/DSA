
#include <iostream>
using namespace std;

// Function to check whether a number is palindrome
bool isPalindrome(int n) {
    if (n < 0) return false;

    int original = n;
    long long revNum = 0;

    while (n > 0) {
        int lastDigit = n % 10;
        revNum = (revNum * 10) + lastDigit;
        n /= 10;
    }

    return original == revNum;
}

int main() {
    int n;
    cin >> n;

    if (isPalindrome(n)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not Palindrome" << endl;
    }

    return 0;
}

