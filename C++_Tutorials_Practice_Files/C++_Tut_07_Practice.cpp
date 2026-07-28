

// 7 == 7

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 20;
    int c = 15;

    cout << ((a < b) && (c > b)) << endl;
    cout << ((a < b) || (c > b)) << endl;
    cout << !(a < b) << endl;

    // cout << (a == b) << endl;
    // cout << (a != b) << endl;
    // cout << (a >= c) << endl;
    // cout << (c <= b) << endl;
    // cout << (a > b) << endl;
    // cout << (b < c) << endl;

    return 0;
}