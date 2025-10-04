#include<stdio.h>

void main(){
    int n;

    printf("\n Enter the number of lines:");
    scanf("%d",&n);
    
    for(int i = 0;i<n ; i++){
        for(int k = n-i; k >= 0 ;k--){
            printf(" ");
        }
        int first=1;
        for(int j = 0;j<=i;j++){
            printf("%d ",first);
            first = first * (i-j) / (j+1);   
        }
        printf("\n");
    }
    
}