#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int *remove_duplicates(int array[],int length,int *new_length);


int main(){
    int test[]={1,1,3,4,6,7,6,5,5,3};

    int after_length=0; //stores length of array containing unique values.
    //now the duplicates will be removed from the test array and 'after' will poimt to new array with unique elements.
    int *after=remove_duplicates(test,10, &after_length);

    for(int i=0;i<after_length;i++){
        printf("after[%d]=%d\n",i,after[i]);

    }
    return 0;

}
int *remove_duplicates(int array[],int length,int *new_length){
    int *new_array=malloc(length*sizeof(int));//maximum memory is allocated assuming that there might be a condition where all elemts are unique.

    int unique_count=0;
    for(int i=0;i<length;i++){
        bool is_unique=true;//default assumption that the element is unique.
        for(int j=0;j<unique_count;j++){
            if(new_array[j]==array[i]){
                is_unique=false;
                break;

            }


            }
             if(is_unique){
                new_array[unique_count]=array[i];
                unique_count++;
        }

    }
    if(unique_count!=length){
        new_array=realloc(new_array,unique_count*sizeof(int));//reallocating space for the new array as it could be smaller than the previous array.

        *new_length=unique_count;//de referecing the pointer to a value.

        return new_array;

    }

}
