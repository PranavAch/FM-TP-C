//This is the code for the first question.
#include <stdio.h>
int main(){
    int firstNum=0;
    int secondNum=0;
    int thirdNum=0;
    int sum=0;
    int t=0;


    printf("Enter your first number:");
    scanf("%d",&firstNum);

    printf("Enter your second number:");
    scanf("%d",&secondNum);

    printf("Enter your third number:");
    scanf("%d",&thirdNum);

    sum=firstNum+secondNum+thirdNum;
    printf("The sum of the three numbers is:%d",sum);



    if(sum%2==0){
        printf("\nThe sum of the three numbers is even.\n");
    }else{
        printf("\nThe sum of the three numbers is odd.\n");
    }

    
    if (sum < 2) {
        printf("The number is neither prime nor composite.\n");
    }else {
        for (int i = 2; i * i <= sum; i++) {     //i only goes till root(sum) as if the divisor will for sure be before that.
            if (sum % i == 0) {
                t = 1;
                break;
            }
        }
    }

    if (t) {
        printf("The number is composite.\n");
    } else {
        printf("The number is prime.\n");
     }

}