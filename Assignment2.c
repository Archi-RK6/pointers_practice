#include <stdio.h>

int main(){
    int array[] = {1, 2, 3, 4, 5};
    int * p_array = array;

    //Using a pointer to traverse the array and print each element
    for (int i = 0; i < 5; i++) {
        printf("index = %d, value = %d \n", i, *(p_array + i));
    }
    printf("\n");

    //Print the modified array using the pointer.
    for (int i = 0; i < 5; i++) {
        *(p_array + i) += 100;
        printf("index = %d, new value = %d \n", i, *(p_array + i));
    }
    printf("\n");

    //Print the modified array using the array name.
    for (int i = 0; i < 5; i++) {
        printf("index = %d, new value = %d \n", i, *(array + i));
    }

    return 0;
}