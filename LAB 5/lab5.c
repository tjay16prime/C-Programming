#include <stdio.h>

#define PI 3.14159265f

// Function Declarations
float square(float side);
float circle(float radius);
float triangle(float base, float height);
float rectangle(float length, float width);

int main(void) {
    float area;

    // Shape 1: Semicircle (diameter = 8 ft -> radius = 4 ft) + Rectangle (12 ft x 8 ft)
    printf("Shape 1\nIt contains a semi-circle and a rectangle.\n");
    area = circle(4.0f) / 2.0f + rectangle(12.0f, 8.0f);
    printf("Area of shape 1 = %.2f ft\n\n", area);

    // Shape 2: Rectangle (13 in x 8 in) + Triangle (base = 8 in, height = 19 - 13 = 6 in)
    printf("Shape 2\nIt contains a rectangle and a triangle.\n");
    area = rectangle(13.0f, 8.0f) + triangle(8.0f, 6.0f);
    printf("Area of shape 2 = %.2f in\n\n", area);

    // Shape 3: Top Rectangle (11 cm x 4 cm) + Bottom Square (5 cm x 5 cm)
    printf("Shape 3\nIt contains a rectangle and a square.\n");
    area = rectangle(11.0f, 4.0f) + square(5.0f);
    printf("Area of shape 3 = %.2f cm\n\n", area);

    // Shape 4: Triangle (base = 8 ft, height = 7 ft) + Semicircle (diameter = 8 ft -> radius = 4 ft)
    printf("Shape 4\nIt contains a triangle and a semi-circle.\n");
    area = triangle(8.0f, 7.0f) + circle(4.0f) / 2.0f;
    printf("Area of shape 4 = %.2f ft\n\n", area);

    // Shape 5: Square (7 m x 7 m) + Triangle (base = 7 m, height = 11 - 7 = 4 m)
    printf("Shape 5\nIt contains a square and a triangle.\n");
    area = square(7.0f) + triangle(7.0f, 4.0f);
    printf("Area of shape 5 = %.2f m\n\n", area);

    // Shape 6: Left Square (6 yd x 6 yd) + Right Rectangle (12 yd x 6 yd)
    printf("Shape 6\nIt contains a square and a rectangle.\n");
    area = square(6.0f) + rectangle(12.0f, 6.0f);
    printf("Area of shape 6 = %.2f yd\n\n", area);

    return 0;
}

// Function Definitions
float square(float side) {
    return side * side;
}

float circle(float radius) {
    return PI * radius * radius;
}

float triangle(float base, float height) {
    return 0.5f * base * height;
}

float rectangle(float length, float width) {
    return length * width;
}
