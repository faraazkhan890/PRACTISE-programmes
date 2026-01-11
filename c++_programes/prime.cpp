#include <iostream>
using namespace std;

int main (){
    int i,num,flag =0;
    cout << "enter a num: "; cin >> num;
    for(i =2;i < num ;i++) {
        if(num % i ==0 ) {
            flag = 1;
            break;
        }
    }
    if(flag == 1){
        cout << "it is not a prime number ";

    }
    else {
        cout << "it is a prime number ";

    }


}