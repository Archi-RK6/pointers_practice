#include <stdio.h>

int main() {
    int a = 777;
    int * p_a = &a;
    int ** p_p_a = &p_a;

    printf("Value using pointer = %d \n", *p_a);
    printf("Value using double-pointer = %d", **p_p_a);

    return 0;
}