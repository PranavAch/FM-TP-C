#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//count numbers and special characters.
void shuffle(char a[], int length);


int main(){
    char a[]="ABCDEF";
    int length=6;
    int i=0,vow=0,cons=0,spl=0,num=0;
    for(int i=0;i<length;i++){
        if(a[i]=='a'||a[i]=='A'||a[i]=='e'||a[i]=='E'||a[i]=='i'||a[i]=='I'||a[i]=='o'||a[i]=='O'||a[i]=='u'||a[i]=='U'){
            vow++;

        }else if(a[i]=='~'||a[i]=='`'||a[i]=='!'||a[i]=='@'||a[i]=='#'||a[i]=='$'||a[i]=='%'||a[i]=='^'||a[i]=='&'||a[i]=='*'||a[i]=='('||a[i]==')'||a[i]=='_'||a[i]=='-'||a[i]=='+'||a[i]=='='||a[i]=='{'||a[i]=='}'||a[i]==']'||a[i]=='['||a[i]=='|'||a[i]==';'||a[i]==':'||a[i]=='<'||a[i]==','||a[i]=='>'||a[i]=='.'||a[i]=='/'||a[i]=='?'){
            spl++;

        }else if(a[i]=='1'||a[i]=='2'||a[i]=='3'||a[i]=='4'||a[i]=='5'||a[i]=='6'||a[i]=='7'||a[i]=='8'||a[i]=='9'||a[i]=='0'){
            num++;
        }
    }
    printf("The number of vowels,consonants,special characters and numbers are %d,%d,%d,%d respectively.\n",vow,cons,spl,num);
    shuffle(a,length);
    printf("The scrambled string is as follows:\n");

    for(int i=0;i<length;i++){
        printf("%c",a[i]);
    }

}

void shuffle(char a[],int length){
    //seed the random number generator with the current time to ensure random
    srand(time(NULL));
    //loop for swapping is as follows:
    for(int i=0;i<length;i++){
        int swap_index=rand()%length; //generates a number between 0 and length-1
        int temp=a[i];
        a[i]=a[swap_index];
        a[swap_index]=temp;
        
    }


}

