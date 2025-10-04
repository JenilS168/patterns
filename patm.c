#include<stdio.h>
void main(){
    int n,i,j;

    printf("\n Enter any number :");
    scanf("%d",&n);

    for(i = 1;i <= n;i++){
        for(j = 1;j <= i -1;j++){
            printf(" ");
        }
        for(j = i;j<=n;j++){
            printf(" *");
        }
        printf("\n");
    }
}