#include <stdio.h>

#define PI 3.14159265f

float square(float side);
float circle(float radius);
float triangle(float base, float height);
float rectangle(float length, float width);

int main(void) {
    float area;

    printf("Shape 1\nIt contains a semi-circle and a rectangle.\n");
    area = circle(4.0f) / 2.0f + rectangle(12.0f, 8.0f);
    printf("Area of shape 1 = %.2f ft\n\n", area);

      printf("Shape 2\nIt contains a rectangle and a triangle.\n");
    area = rectangle(13.0f, 8.0f) + triangle(8.0f, 6.0f);
    printf("Area of shape 2 = %.2f in\n\n", area);

      printf("Shape 3\nIt contains a rectangle and a square.\n");
    area = rectangle(11.0f, 4.0f) + square(5.0f);
    printf("Area of shape 3 = %.2f cm\n\n", area);

 
    printf("Shape 4\nIt contains a triangle and a semi-circle.\n");
    area = triangle(8.0f, 7.0f) + circle(4.0f) / 2.0f;
    printf("Area of shape 4 = %.2f ft\n\n", area);

      printf("Shape 5\nIt contains a square and a triangle.\n");
    area = square(7.0f) + triangle(7.0f, 4.0f);
    printf("Area of shape 5 = %.2f m\n\n", area);

    printf("Shape 6\nIt contains a square and a rectangle.\n");
    area = square(6.0f) + rectangle(12.0f, 6.0f);
    printf("Area of shape 6 = %.2f yd\n\n", area);

    return 0;
}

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
