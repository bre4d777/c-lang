
#include <stdio.h>
int main() {
  int a, b, temp;

  printf("Enter a: ");
  scanf_s("%d", &a);
  printf("a is %d \n", a);
  printf("Enter b: ");
  scanf_s("%d", &b);
  printf("b is %d \n", b);

  temp = b;
  b = a;
  a = temp;

  printf("New a: %d , b: %d", a, b);
}