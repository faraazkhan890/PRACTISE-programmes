#include <iostream>
using namespace std;
int main(){
    int count= 0,num =2, i;
    while(count < 20) {
        for(i =2;i<num;i++){
            if(num % i == 0) {
                break;
            }
        }
        if(num == i) {
            cout << i << " ";
            count++;

        }


        num++;
    }
    return 0;

}
