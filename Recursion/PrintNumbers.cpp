
#include <iostream>
using namespace std;

int cnt = 0;

// Print numbers from 0 to 2 using recursion
void print() {
    if (cnt == 3) {
        return;
    }

    cout << cnt << endl;
    cnt++;
    print();
}

int main() {
    print();
    return 0;
}

