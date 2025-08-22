#include <stdio.h>
#include <math.h>

int main(void)
{

    float a = 0, b = 0, c = 0, D = 0, x_only = 0, x1 = 0, x2 = 0;

    //input print section
    printf("Welcome to SquareSolver!\n");
    printf("Enter coefficient a: ");
    scanf("%f", &a);
    printf("Enter coefficient b: ");
    scanf("%f", &b);
    printf("Enter coefficient c: ");
    scanf("%f", &c);

    //discriminant
    D = b * b - 4 * a * c;


    //calculation and output print
    if (a == 0) {

        printf("The equation is linear!");

    } else if (D < 0) {

        printf("The equation does not have real solutions!");

    } else if (D == 0) {

        x_only = -b / a / 2;
        printf("The only solution is %f!", x_only);

    } else {

        x1 = (- b + sqrt(D)) / a / 2;
        x2 = (- b - sqrt(D)) / a / 2;
        printf("The solutions are: %f, %f", x1, x2);

    }



    return 0;
}


