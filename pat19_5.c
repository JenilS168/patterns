#include<stdio.h>
void main(){

    int n,i,j;

    printf("\n Enter a number :");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("*");
        }
        for(int k=((n*2)-(i*2));k>0;k--){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
     for(i=n;i>=1;i--){
        for(j=1;j<=i;j++){
            printf("*");
        }
        for(int k=((n*2)-(i*2));k>0;k--){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
}