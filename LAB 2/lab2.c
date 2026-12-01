#include <stdio.h>
int main()
{
 int result1 = 10 + 5 * 2;
 printf("Result: %d\n", result1);

 int result2 = (10 + 5) * 2;
 printf("Result: %d\n", result2);


int a = 5, b = 10, c;
 c = a = b;
 printf("a: %d, b: %d, c: %d\n", a, b, c);
return 0;

}
