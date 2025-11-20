#include <stdio.h>
#include <math.h>
#include <stdbool.h>

// Function to input side lengths
void inputSides(float *a, float *b, float *c) {
    printf("Enter side a: ");
    scanf("%f", a);
    printf("Enter side b: ");
    scanf("%f", b);
    printf("Enter side c: ");
    scanf("%f", c);
}

// Function to validate if triangle is possible
bool isValidTriangle(float a, float b, float c) {
    if (a <= 0 || b <= 0 || c <= 0) {
        printf("Valid Triangle: No\nMessage: Side lengths must be positive numbers.\n");
        return false;
    }
    if ((a + b > c) && (a + c > b) && (b + c > a)) {
        return true;
    } else {
        printf("Valid Triangle: No\nMessage: The given lengths do not form a valid triangle.\n");
        return false;
    }
}

// Function to calculate perimeter
float calculatePerimeter(float a, float b, float c) {
    return a + b + c;
}

// Function to calculate area using Heron's formula
float calculateArea(float a, float b, float c) {
    float s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

// Function to display results
void displayResults(float a, float b, float c) {
    if (isValidTriangle(a, b, c)) {
        float perimeter = calculatePerimeter(a, b, c);
        float area = calculateArea(a, b, c);
        printf("Valid Triangle: Yes\n");
        printf("Perimeter: %.2f\n", perimeter);
        printf("Area: %.2f\n", area);
    }
}

int main() {
    float a, b, c;

    // Input side lengths
    inputSides(&a, &b, &c);

    // Validate and display results
    displayResults(a, b, c);

    return 0;
}