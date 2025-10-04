#include<stdio.h>
int main(){
    int n;
    printf("\n Enter a number:");
    scanf("%d",&n);

    for(int i=n;i>=1;i--){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        for(int j=i;j>=1;j--){
            printf("%d",j);
        }
        for(int j=2;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    for(int i=2;i<=n;i++){
        for(int k=0;k<n-i;k++){
            printf(" ");
        }
        for(int j=i;j>=1;j--){
            printf("%d",j);
        }
        for(int j=2;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}