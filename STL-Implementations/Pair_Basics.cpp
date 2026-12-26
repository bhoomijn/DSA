
#include <iostream>
#include <utility>
using namespace std;

// Demonstrates basic operations on an STL pair
void explainPair() {
    // Initialize a pair of integers
    pair<int, int> p = {3, 2};

    // Access and display pair elements
    cout << "First element: " << p.first << endl;
    cout << "Second element: " << p.second << endl;
}

int main() {
    explainPair();

    return 0;
}

