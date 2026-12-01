/* Let's learn data Input and Output in C */
#include <stdio.h>

int main() {
    printf("Hello, User!\n\n");
    float weight, height, bmi;
    char outputBuffer[100]; // String buffer needed for puts()
    char userChar;
    printf("Enter your weight in kilograms (kg): ");
    scanf("%f", &weight);

    printf("Enter your height in meters (m): ");
    scanf("%f", &height);

    sprintf(outputBuffer, "\nYou entered - Weight: %.2f kg | Height: %.2f m", weight, height);
    puts(outputBuffer);

    bmi = weight / (height * height);
    printf("Your Body Mass Index (BMI) is: %.2f\n\n", bmi);

    while (getchar() != '\n');

    printf("Enter any single character: ");
    userChar = getchar();

    printf("You entered: ");
    putchar(userChar);
    printf("\n");

    return 0;
}
