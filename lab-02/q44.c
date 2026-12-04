#include <stdio.h>

int main(){
    int num[10] ,even=0;

    printf("enter 10 number\n");

    for(int i=0 ; i<10 ; i++){
        printf("enter %d number :",(i+1));
        scanf("%d",&num[i]);

        if(num[i]%2==0){even++;}
    }

    printf("\n%d numbers are even\n",even);
    printf("\n%d numbers are odd",10-even);


    return 0;
}