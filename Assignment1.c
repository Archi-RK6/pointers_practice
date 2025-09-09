#include <stdio.h>

int main(){
    int a = 1;
    int *p_a = &a;

    printf("Value = %d\n", a);
    printf("Address using &: %p\n", &a);
    printf("Address using pointer p_a: %p\n", p_a);

    *p_a = 2;
    printf("New value after modifying through pointer: %d\n", a);

    return 0;
}