#include <stdio.h>
#include <limits.h>


int main(){
    int a[]={1,2,3,4,5,6,7};
    int len=sizeof(a)/sizeof(a[0]);
    int *p=a; //points to a[0]
    int largest=INT_MIN;
    int second=INT_MIN;


    for(int i=0;i<len;i++){
        int current=*(p+i);
        if(current>largest){//local maxima found
            second=largest;
            largest=current;
        }else if(current>second && current!=largest){// while parsing if we do find a number that is smaller than the largest number but bigger than the second largest
            second=current;

        }
    }
    printf("The second largest number is:%d",second);


}
