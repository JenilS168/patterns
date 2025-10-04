#include<stdio.h>
void main(){

    int n,i,j;

    printf("\n Enter a number:");
    scanf("%d",&n);

    for( i = n;i >= 1;i--){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        for(j = i;j >= 1;j--){
            printf("%d",j); 
        }
        for(j=2;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    for( i = 2;i <= n ;i++){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        for(j = i;j >= 1;j--){
            printf("%d",j); 
        }
        for(j=2;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
}