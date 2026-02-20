#include <iostream>
using namespace std;

int binomial(int n, int k) {
    // Base cases
    if (k == 0 || k == n)
        return 1;
    if ((k==0 && n==0)||(k<0 ||n<0)){
    return 0;
    }
    // Recursive case
    return binomial(n - 1, k - 1) + binomial(n - 1, k);
}

#include <iostream>
using namespace std;

int main() {
    int n, k;

    cout << "Enter value of n: ";
    cin >> n;

    cout << "Enter value of k: ";
    cin >> k;

    

    if (n < 0 || k < 0) {
        cout << "Error: Negative values are not allowed." << endl;
        return 0;
    }

    if (n == 0 && k == 0) {
        cout << "Error: C(0,0) is undefined in this program." << endl;
        return 0;
    }

    if (k > n) {
        cout << "Error: k cannot be greater than n." << endl;
        return 0;
    }

    
    cout << "C(" << n << ", " << k << ") = " << binomial(n, k) << endl;

    return 0;
}