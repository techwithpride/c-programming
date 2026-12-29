//practice in c as Day-01

//Declare variables as type and print with correct format specifier

#include <stdio.h>
int main(){
    int a = 10;
    float b = 20.5;
    char c = 'A';
    double e = 30.123456;
    long g = 40;
    short f = 50;
    printf("a = %d\n", a);
    printf("b = %.1f\n", b);
    printf("c = %c\n", c);
    printf("e = %.6f\n", e);
    printf("g = %ld\n", g);
    printf("f = %hd\n", f);
    return 0;
} 