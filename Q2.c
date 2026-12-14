//This is the code for the second question
#include <stdio.h>

int main(){
    int time,hrs,mins,sec;

    printf("Enter the total time in seconds:");
    scanf("%d",&time);
    hrs=time/3600;
    time=time-(hrs*3600);
    mins=time/60;
    time=time-(mins*60);
    sec=time;
    printf("The hours,minutes,seconds are: %d,%d,%d",hrs,mins,sec);
    return 0;



}
