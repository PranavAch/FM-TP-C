#include <stdio.h>
//note: when you flip the matrix by 90 deg. you will notice that i becomes j and j becomes (n-1)-i 

int main(){
    int a[3][3]={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    int new_a[3][3];

    for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            int new_row=col;
            int new_col=2-row;
            new_a[new_row][new_col]=a[row][col];
            

        }

    }
    printf("The original matrix is:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t",a[i][j]);

        }
        printf("\n");

    }
    printf("The rotated matrix us:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t",new_a[i][j]);
        }
        printf("\n");
        
    }


}