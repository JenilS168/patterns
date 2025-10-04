#include<stdio.h>
void main(){
    int n,i,j;

    printf("\n Enter any number:");
    scanf("%d",&n);

    for(i = 1;i <= n;i++){
        for(j = 1;j <= n-i;j++){
            printf(" ");
        }
        for(j = 1;j<=i*2-1;j++){
            printf("%c",64+j);                
        }
        printf("\n");
    }

}