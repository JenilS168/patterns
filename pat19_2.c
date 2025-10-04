#include<stdio.h>
void main(){
    int n,i,j;

    printf("\n Enter a number:");
    scanf("%d",&n);

    for(int a = 1;a<=2*n-1;a++){
        printf("%d ",a);
    }
    printf("\n");
    
    for(i=2;i<=n;i++){
        for(j=1;j<=2*n-1;j++){
            int b=2*n-i;

            if(i==j){
            printf("%d ",i);
            }
            else if((i+j) == 2*n){
            printf("%d ",b);
            }
            else{
            printf("  ");
            }
        }
        printf("\n");
    }

}