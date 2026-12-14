//This is the code for the third question.

#include <stdio.h>


int main(){
    int units=0;
    int bill=0;

    printf("Enter the number of units of electricity used:");
    scanf("%d",&units);
    if(units<=100){
        bill=units*5;
    }
    else if(units<=300){
        bill=500+(units-100)*8;
    }
    else if(units>300){
        bill=500+1600+(units-300)*10; 
    }
    printf("The final bill is:%d",bill);
    
}

