#include<stdio.h>
void main(){
    int n,i,j;

    //1234567
    //123 567
    //12   67
    //1     7
    printf("\n Enter a number:");
    scanf("%d",&n);

    int nst=n,nsp=1;

    for(i = 1;i<=2*n+1;i++){
        printf("*");
    }
    printf("\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=nst;j++){
            printf("*");
        }
        for(int k=1;k<=nsp;k++){
            printf(" ");
        }
        for(j=1;j<=nst;j++){
            printf("*");
        }
        nst--;
        nsp+=2;
        printf("\n");
    }

}