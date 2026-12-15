#include <stdio.h>

int main(){
    int a[1000];
    int n=0;

    printf("Enter no of elements:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
        

    }
    printf("The entered array is:\n");
    for(int i=0;i<n;i++){
        printf("a[%d]=%d\n",i,a[i]);

    }
    //bubble sort in asceding 

    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;


            }
        }

    }
    printf("The ascending sorted array is as follows:\n");
    for(int i=0;i<n;i++){
        printf("a[%d]=%d\n",i,a[i]);

    }
    printf("Enter a number to search:");
    int ser=0;
    scanf("%d",&ser);
    int low=0;
    int high=n-1;
    int found=-1;
    while(high>=low){
        int mid=(low+high)/2;
        if(a[mid]==ser){
            found=mid;
            break;

        }else if(a[mid]<ser){
            low=mid+1;


        }else if(a[mid]>ser){
            high=mid-1;

        }
    }
    if(found!=-1){
        printf("Yes! The element is present in the array.");
    }else{
        printf("The element is not present in the array.");
        
    }



}