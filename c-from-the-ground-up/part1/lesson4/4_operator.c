#include<stdio.h>
int main(void){
    int a=0, b=0;
    printf("please enter two number\n");
    if (scanf("%d %d",&a, &b)!=2)
    {
        printf("nubmer enter wrong\n");
        return 1;
    }
    printf("%d + %d = %d \n",a, b, a+b);
    printf("%d * %d = %d \n",a, b, a*b);

//cc -Wall -Wextra -std=c17 -o bin/4_operator 4_operator.c
    printf("7 / 2         = %d\n", 7 / 2);

    // `7.0` is written with a decimal point, which makes it a `double`.
    // When one operand is a `double`, C converts the other one too and
    // divides them as floating-point numbers: 3.5. The result is a
    // `double`, so it is printed with `%f`.
    printf("7.0 / 2       = %f\n", 7.0 / 2);

    // `(double)7` is a CAST: it converts the integer 7 to the `double` 7.0
    // before the division happens. From there it is the same as the line
    // above.
    printf("(double)7 / 2 = %f\n", (double)7 / 2);

    return 0;
}