#include <stdio.h>

int main(){
    int a[4][4];
    int sum=0;
    int diagsum=0;
    //make sum of 

    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            printf("Enter a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);

        }
    }
    printf("The matrix is:\n");
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            sum=sum+a[i][j];
            printf("%d\t",a[i][j]);
            if(i==j||i+j==3){
                diagsum=diagsum+a[i][j];

            }

        

        }
        printf("\n");
        
        

    }
    printf("The sum of all elements in the matrix is:%d\n",sum);
    printf("The sum of both the diagonal elements is:%d",diagsum);

    




}