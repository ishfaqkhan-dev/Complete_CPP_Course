#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
    for (int outer_var = 1; outer_var <= 3; outer_var++) {
        for (int inner_var = 1; inner_var <= 5; inner_var++) {
            cout << "outer_var=" << outer_var << " inner_var=" << inner_var << endl;
        }
    }
    return 0;
}