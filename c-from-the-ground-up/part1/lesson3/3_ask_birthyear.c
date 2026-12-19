#include<stdio.h>
int main(void){
    int current_year = 0;
    int birth_year =0;
    printf("What year is it now?\n ");
    if (scanf("%d", &current_year) != 1)
    {
        printf("Could not read a year. Exiting.\n");
        return 1;
    }

    printf("please enter your birthday\n");
    if (scanf("%d", &birth_year) != 1)
    {
        printf("enter birth year error");
        return -1;
    }
    int age = current_year - birth_year;
    printf("This year you turn %d.\n", age);

    //cc -Wall -Wextra -std=c17 -o bin\3_user_input 3_user_input.c
    return 0;
}