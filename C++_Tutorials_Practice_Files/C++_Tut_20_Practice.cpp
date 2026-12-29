#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
    int n = 6;
    int factorial = 1;

    for (int i = 1; i <= n; i++) {
        factorial *= i; // factorial = factorial * i
    }

    // 1 * 1 = 1
    // 1 * 2 = 2
    // 2 * 3 = 6
    // 6 * 4 = 24
    // 24 * 5 = 120
    // 120 * 6 = 


    cout << "Factorial of " << n << " is " << factorial << endl;
    return 0;
}