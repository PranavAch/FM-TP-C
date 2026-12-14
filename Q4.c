#include <stdio.h>

int main(){
    int n=3;
    int rPIN=1234;
    int uPIN;
    //running loop until counter-n becomes 0
    while(n!=0){
        printf("Enter the 4-Digit PIN:");
        scanf("%d",&uPIN);
        if(uPIN==rPIN){
            printf("\nAccess Granted!\n");
            break;

        }else{
            printf("Incorrect input.\n");
            n=n-1;
            printf("Only %d remaining attempts left\n",n);
           

        }

    }
    if(n==0){
        printf("\nAccount locked due to multiple failed attempts.\n");
    }
}