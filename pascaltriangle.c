#include<stdio.h>
int factorial(int a){
    if(a==0 || a==1){
        return 1;
    }
    return a*factorial(a-1);
}
int comb(int n,int r){
    
    int ncr = factorial(n) / (factorial(r) * factorial(n-r));
    return ncr;
}
void main(){
    int n;

    printf("\n Enter the number of lines:");
    scanf("%d",&n);
    
    for(int i = 0;i<n ; i++){
        for(int k = n-i; k >= 0 ;k--){
            printf(" ");
        }
        for(int j = 0;j<=i;j++){
            int icj = comb(i,j);
            printf("%d ",icj);
        }
        printf("\n");
    }
    
}