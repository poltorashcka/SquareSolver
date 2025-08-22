#include <stdio.h>
#include <math.h>

//Function prototypes
int Solver(double a, double b, double c, double *x1_pt, double *x2_ptr, int *numroots_pt);
int LinearSolver(double b, double c, double *x1_pt, double *x2_pt, int *numroots_pt);
int SquareSolver(double a, double b, double c, double *x1_pt, double *x2_pt, int *numroots_pt);
int PrintRoots(double x1, double x2, int numroots_pt);


int main(void) {

    double a, b, c, x1, x2 = 0;
    int numroots = 0;

    //input section
    printf("Welcome to SquareSolver!\n");
    printf("Enter coefficient a: ");
    scanf("%lf", &a);
    printf("Enter coefficient b: ");
    scanf("%lf", &b);
    printf("Enter coefficient c: ");
    scanf("%lf", &c);

    Solver(a, b, c, &x1, &x2, &numroots);     //calling Solver
    PrintRoots(x1, x2, numroots);             //calling PrintRoots

    return 0;

}




//SOLVER
int Solver(double a, double b, double c, double *x1_pt, double *x2_pt, int *numroots_pt) {

    if (a == 0) {
        LinearSolver(b, c, x1_pt, x2_pt, numroots_pt);
    } else {
        SquareSolver(a, b, c, x1_pt, x2_pt, numroots_pt);
    }

    return 0;
}


//LINEAR SOLVER
int LinearSolver(double b, double c, double *x1_pt, double *x2_pt, int *numroots_pt) {

    *x1_pt = *x2_pt = - c / b;
    *numroots_pt = 1;

    return 0;
}



//SQUARE SOLVER
int SquareSolver(double a, double b, double c, double *x1_pt, double *x2_pt, int *numroots_pt) {

    //discriminant
    double D = b * b - 4 * a * c;

    if (D < 0) {
        *numroots_pt = 0;
    } else if (D == 0) {
        *x1_pt = *x2_pt = - b / a / 2;
        *numroots_pt = 1;
    } else {
        *x1_pt = (- b + sqrt(D)) / a / 2;
        *x2_pt = (- b - sqrt(D)) / a / 2;
        *numroots_pt = 2;
    }

    return 0;

}


//ROOTS PRINT
int PrintRoots(double x1, double x2, int numroots) {

    if (numroots == 0) {
        printf("No real solutions");
    } else if (numroots == 1) {
        printf("One solution: %lf", x1);
    } else {
        printf("Two solutions: %lf, %lf", x1, x2);
    }

    return 0;

}
