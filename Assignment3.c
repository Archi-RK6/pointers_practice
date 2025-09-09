#include <stdio.h>

//Function that swaps two integer values using pointers
void swap(int *a, int *b){
    int safe = *a;
    *a = *b;
    *b = safe;
}

int main(){
    int a = 626;
    int b = 95;

    printf("Before swap a = %d\n", a);
    printf("Before swap b = %d\n", b);

    swap(&a, &b);
    printf("\n");

    printf("After swap a = %d\n", a);
    printf("After swap b = %d\n", b);

    return 0;
}