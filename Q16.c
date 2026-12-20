#include <stdio.h>
//FIXED
void compressString(char str[], int index, int count) {
    // Base case: stop at the null terminator (end of the string)
    if (str[index] == '\0') {
        return;
    }

    // If current character matches the next one, keep counting
    if (str[index] == str[index + 1]) {
        compressString(str, index + 1, count + 1);
    } else {
        // Run ended: print character and count, then reset count to 1
        printf("%c%d", str[index], count);
        compressString(str, index + 1, 1);
    }
}

int main(void) {
    char str[100];
    while(1){
        printf("Enter a string: ");
        if (scanf("%99s",&str) == 1) {
            break;
        }else{
            printf("Invalid input.");
            int ch;
            

        }
    

    }

    printf("Compressed string: ");
    compressString(str, 0, 1);
    printf("\n");

    return 0;
}