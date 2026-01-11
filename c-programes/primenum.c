#include <stdio.h>
int main(){
    int i,num,flag =0;
    printf("enter a num: ");
    scanf("%d", &num);
    for(i = 2; i < num;i++){
            if(num % i == 0){
                flag = 1;
                break;
        }
        
    }
    if(flag == 1){
        printf("it is not a prime number");
        }
    else {
        printf("it is a prime number");

    }

    return 0;
   
}