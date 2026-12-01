#include <iostream>
#include <stdio.h>

using namespace std;

int main() {


    // int num;

    // while (true) {
        
    //     cout <<"Enter the even number: ";
    //     cin >> num ;

    //     if (num % 2 == 0){
    //         cout <<num<<endl;
    //     } else {
    //         break;
    //     }
    // }
    // cout <<"Loop is over"<<endl;

    int num;
    cout <<"Enter the even number: ";
    cin >> num;

    while(num%2 == 0){
        cout<<num<<endl;
        cout <<"Enter the even number: ";
        cin >> num;
    }

    cout<<"Loop is over";
    return 0;
}