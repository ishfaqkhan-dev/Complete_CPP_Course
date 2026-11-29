
#include <iostream>
#include <stdio.h>

using namespace std;

int main() {

    int marks = 95;

    if (marks >= 90) {
        cout <<"A+"<<endl;
    } else if (marks >= 85) {
        cout <<"A"<<endl;
    } else if (marks >= 60) {
        cout <<"B+"<<endl;
    } else {
        cout <<"fail"<<endl;
    }

    
    return 0;

}