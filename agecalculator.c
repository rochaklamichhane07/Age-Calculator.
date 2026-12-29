
#include <stdio.h>

int main()
{
    int birthYear, currentYear, age;

    printf("Enter your birth year:\n ");
    scanf("%d", &birthYear);

    printf("Enter the current year: ");
    scanf("%d", &currentYear);

    age = currentYear - birthYear;

    printf("\n----- AGE CALCULATOR -----\n");
    printf("Your birth year: %d\n", birthYear);
    printf("Current year: %d\n", currentYear);
    printf("Your age is: %d years\n", age);
    return 0;
}
