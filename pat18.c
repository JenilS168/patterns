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
        printf("%d",i);
    }
    printf("\n");
     
    for(i=1;i<=n;i++){
        int a=1;
        for(j=1;j<=nst;j++){
            printf("%d",a);
            a++;
        }
        for(int k=1;k<=nsp;k++){
            printf(" ");
            a++;
        }
        for(j=1;j<=nst;j++){
            printf("%d",a);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }

}