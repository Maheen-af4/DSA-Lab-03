#include <iostream>
using namespace std;

void printDown(int n) {
    if (n < 0)          // Base case
        return;

    cout << n << " ";   // Print first
    printDown(n - 1);   // Recursive call
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    printDown(n);
    cout << endl;

    return 0;
}