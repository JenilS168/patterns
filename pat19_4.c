#include<stdio.h>
void main(){

    int n,k,i,j;

    printf("\n Enter a number:");
    scanf("%d",&n);

    for( i = 1;i <= n ;i++){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        for(j = 1;j <= i;j++){
            printf("%c",64+j); 
        }
        for(j=i;j>=2;j--){
            printf("%c",63+j);
        }
        printf("\n");
    }
    for( i = n-1;i >= 1;i--){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        for(j = 1;j <= i;j++){
            printf("%c",64+j); 
        }
        for(j=i;j>=2;j--){
            printf("%c",63+j);
        }
        printf("\n");
    }
}