#include<stdio.h>
void main(){
    int n,i,j;

    printf("\n Enter any number:");
    scanf("%d",&n);

    for(i = 1;i <= n;i++){
        for(j = n - i;j <= n;j++){
            printf(" ");
        }
        for(j = i*2-1;j<n*2;j++){
            printf("*");                
        }
        printf("\n");
    }

}