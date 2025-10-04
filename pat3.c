#include<stdio.h>
void main(){
    int n,i,j;

    printf("\n Enter any number :");
    scanf("%d",&n);

    for(i = 1; i <= n;i++){
        for(j = n; j >= i;j--){
            printf(" *");
        }
        printf("\n");
    }
}