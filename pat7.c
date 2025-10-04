#include<stdio.h>
void main(){
    int n,i,j;
    char c;

    printf("\n Enter any number :");
    scanf("%d",&n);

    for(i = 1;i <= n;i++){
        for(j = 1;j <= i -1;j++){
            printf(" ");
        }
        for(j = 1;j<=n-i+1;j++){
            if(i % 2 != 0){
                printf("%c",64+j);
            }else{
                printf("%d",j);
            }
        }
        printf("\n");
    }
}