#include <iostream>
#include <stdio.h>

using namespace std;

int add(int a, int b){
    // int reuslt = a + b;
    // return reuslt;
    // cout<<"Function khatam ho gya"<<endl;
    return a + b;
}

int sub(int a, int b){
    // int reuslt = a - b;
    // return reuslt;
    // cout<<"Function khatam ho gya"<<endl;
    // cout<<"hello"<<endl;
    return a - b;
}

int main() {
    // int reuslt = add(10, 20);
    // cout<<reuslt<<endl;
    cout<<add(10, 20)<<endl;
    cout<<sub(10, 20)<<endl;
    return 0;
}