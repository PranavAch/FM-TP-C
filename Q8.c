#include <stdio.h>

int main(){
    int a[]={1,2,3,4};
    int len=sizeof(a)/sizeof(a[0]);
    int temp=0;


    for(int *p=a;p<a+len-1;p+=2){//we initialise pointer to the first term of the array, we parse through till we reach last term that is a(first_term)+len-1(-1 because it will go out of bounds)
        temp=*p;
        *p=*(p+1);
        *(p+1)=temp;
    }
    for(int i=0;i<len;i++){
        printf("a[%d]=%d\n",i,a[i]);

    }

}