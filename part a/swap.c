#include <stdio.h>
int main() {
  int a, b, temp;

  printf("Enter a: ");
  scanf_s("%d", &a);
  printf("a is %d \n", a);
  printf("Enter b: ");
  scanf_s("%d", &b);
  printf("b is %d \n", b);

  a = a + b;
  b = a - b;
  a = a - b;

  printf("New a: %d , b: %d", a, b);
}