#include <iostream>
#include <stdio.h>

using namespace std;

void greet(string id, string name = "Guest", int age = 18) {
    cout << "Hello, " << name << "!" << endl;
    cout << "Age: " << age << "!" << endl;
    cout << "id: " << id << "!" << endl;
}

int main() {
    greet("1001", "Ishfaq", 22);
    return 0;
}

// returnType functionName(dataType param = defaultValue) {
//     // function body
// }