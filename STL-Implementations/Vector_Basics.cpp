
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

// Demonstrates basic STL vector operations
void explainVector() {
    // Initialize an empty vector of integers
    vector<int> v;

    // Insert elements using push_back() and emplace_back()
    v.push_back(1);
    v.emplace_back(2);

    // Display vector elements
    cout << "Vector elements: ";
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;

    // Initialize a vector of pairs
    vector<pair<int, int>> vec;

    // Insert pairs using push_back() and emplace_back()
    vec.push_back({1, 2});
    vec.emplace_back(7, 90);

    // Display pair elements
    cout << "Vector of pairs: ";
    for (const auto& p : vec) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;
}

int main() {
    explainVector();

    return 0;
}

