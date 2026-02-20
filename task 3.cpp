#include <iostream>
using namespace std;


bool checkPrime(int n, int divisor) {
    if (divisor == 1)      
        return true;

    if (n % divisor == 0)  // Found a divisor
        return false;

    return checkPrime(n, divisor - 1); // Recursive step
}

bool isPrime(int n) {
    return checkPrime(n, n - 1); // checking from n-1
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

 
    if (cin.fail()) {
        cout << "Error: Invalid input." << endl;
        return 0;
    }

    if (n < 0) {
        cout << "Error: Negative numbers cannot be prime." << endl;
        return 0;
    }

    if (n == 0 || n == 1) {
        cout << n << " is NOT a prime number " << endl;
        return 0;
    }

    
    if (isPrime(n))
        cout << n << " IS a prime number." << endl;
    else
        cout << n << " is NOT a prime number." << endl;

    return 0;
}