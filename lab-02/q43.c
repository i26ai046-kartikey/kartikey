#include <stdio.h>

int main(){
    int num[10] , sum=0;
    printf("enter 10 number\n");
    for(int i=0 ; i<10 ; i++){
        printf("enter %d number :",(i+1));
        scanf("%d",&num[i]);
        sum+=num[i];
    }
    printf("sum of all 10 num :%d",sum);

    return 0;
}