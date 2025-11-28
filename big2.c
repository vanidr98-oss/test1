#include <stdio.h>

biggest()
{

    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        printf("The bigger number is: %d\n", a);
    } else if (b > a) {
        printf("The bigger number is: %d\n", b);
    } else {
        printf("Both numbers are equal: %d\n", a);
    }

   // return 0;
}
