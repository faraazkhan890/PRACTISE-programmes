#include<stdio.h>
int main(){
    for(int i =1;i < 21;i++){
        if(i % 10 == 0)
        break;
        printf("%d\n",i);


    }
    printf("\n");
    
    for(int i =1;i < 21;i++){
        if(i % 10 == 0)
        continue;

        printf("%d\n",i);
    }
    return 0;

}