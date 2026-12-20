#include <stdio.h>
//FIXED

int main(){
    int n=0;
    while (1) {
    printf("Enter the no of rows: ");
    int result = scanf("%d", &n);//result holds 1 if int, 0 if next character not an integer and -1 if end-of-file.

    if (result == 1 && n > 0) {
        break;
    } else {
        printf("Enter a correct input\n");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);//empties the stdin so that the new input is not affected
    }
}

    for(int k=1;k<=n;k++){//each step is one level of the triangle
        for(int j=1;j<=n-k;j++){
        printf(" ");
        }
        for(int j=1;j<=k;j++){
        printf("* ");

        }
        printf("\n");
        
    }


}