#include <stdio.h>

int main(){
    int num[10] , p=0 , n=0;

    printf("enter 10 number\n");

    for(int i=0 ; i<10 ; i++){
        printf("enter %d number :",(i+1));
        scanf("%d",&num[i]);

        if(num[i]>0){
            p++;
        }
        if(num[i]<0){
            n++;
        }
        
    }

    printf("\ntotal positive num :%d",p);
    printf("\ntotal negetive num :%d ",n);
    printf("\ntotal 0 : %d ",10-p-n);


    return 0;
}