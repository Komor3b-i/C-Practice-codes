#include <stdio.h>
#include <stdbool.h>
#include <math.h>

void setCoefficients(struct Quadratic *q);
float evaluate(struct Quadratic q, int x);
float getDiscriminant(struct Quadratic q);
bool isImaginary(struct Quadratic q);
bool isPerfectSquare(struct Quadratic q);
void firstRoot(struct Quadratic q, float root1);
void secondRoot(struct Quadratic q, float root2);


struct Quadratic {
    int a;
	int b;
	int c;
};

void setCoefficients(struct Quadratic *q) {
    q->a = 4;
    q->b = 12;
    q->c = 9;
 printf("your equation is %dx^2 + %dx + %d = 0\n", q->a, q->b, q->c);
}

float evaluate(struct Quadratic q, int x) {
    return(q.a * x * x + q.b * x + q.c);
}

float getDiscriminant(struct Quadratic q) {
    return q.b * q.b - 4 * q.a * q.c;
}

bool isImaginary(struct Quadratic q) {
    return (getDiscriminant(q) < 0);
}

bool isPerfectSquare(struct Quadratic q) {
    int disc = getDiscriminant(q);
    if (disc < 0) {
        return false;
    } else {
        int sqrt_disc = sqrt(disc);
        return (sqrt_disc == floor(sqrt_disc));
    }
}

void firstRoot(struct Quadratic q, float root1){
	int disc = getDiscriminant(q);
    if (disc < 0) {
        printf("Roots: Can't be calculated\n");
    }else{
     root1 = (-q.b + sqrt(disc)) / (2 * q.a);
     printf("1st Root: %lf\n", root1 );
	}
}

void secondRoot(struct Quadratic q, float root2){
	int disc = getDiscriminant(q);
    if (disc < 0) {
        printf("Roots: Can't be calculated\n");
    }else{
     root2 = (-q.b - sqrt(disc)) / (2 * q.a);
     printf("2ndRoot: %lf\n", root2 );
	}
}

int main() {
    struct Quadratic q;
    setCoefficients(&q);
    
    int x;
    printf("Enter the value of x: ");
    scanf("%d", &x);
    
    int result = evaluate(q, x);
    printf("The result of the equation at x = %d is = %d\n", x, result);
    
    printf("Discriminant: %lf\n", getDiscriminant(q));
    
    if (isImaginary(q)) {
        printf("The equation is imaginary therefore it has imaginary roots\n");
    } else {
        float root1, root2;
        firstRoot(q, root1);
        secondRoot(q, root2);
    }
    
    printf("The equation is a perfect square?: %s\n", isPerfectSquare(q) ? "True" : "False");
    
    return 0;
}

