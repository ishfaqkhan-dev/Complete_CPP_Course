#include <iostream>
using namespace std;

// void changeValue(int &num) {
//     num = 100;
// }

// int main() {
//     int x = 10;
//     changeValue(x);
//     cout << "x = " << x << endl;

//     return 0;
// }

void swapNumbers(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 5, y = 10;
    swapNumbers(x, y);
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}

