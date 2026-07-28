
// 3.456890787812141
// '$'
// 'My name is Muhammad Ishfaq Khan.56@#5'

#include <iostream>
#include <string.h>
#include <iomanip>
using namespace std;

int main() {
    int a = 10;
    float b = 3.14567;
    double c = 3.1457917840918;
    char d = '%';
    string name = "Ishfaq";
    bool e = true;

    cout << a << endl;
    cout << b << endl;
    cout << fixed << setprecision(13) << c << endl;
    cout << d << endl;
    cout << name << endl;
    cout << e << endl;
    
    
    cout << sizeof(int) << endl;
    cout << sizeof(double) << endl;
    return 0;
}

