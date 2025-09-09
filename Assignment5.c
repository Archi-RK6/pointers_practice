#include <stdio.h>

int main() {
    char str[] = "Hello";
    char * p_str = str;

    //Printing string using pointer
    int i = 0;
    while(*(p_str + i) != 0){
        printf("%c",*(p_str + i));
        i++;
    }
    printf("\n");

    //Count the number of characters in the string using pointer arithmetic
    int count = 0;
    while(*p_str != '\0') {
        count++;
        p_str++;
    }
    printf("Number of characters in string = %d", count);

    return 0;
}