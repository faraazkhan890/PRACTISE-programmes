#include<iostream>
using namespace std;
int main(){
    for(int i =1; i < 21;i++){
        if (i % 10 == 0)
        break;
        cout << i << endl;
    }
    cout << endl;
    for(int i =1; i < 21;i++){
        if (i % 10 == 0)
       continue;;
        cout << i << endl;
    }
    return 0;
}