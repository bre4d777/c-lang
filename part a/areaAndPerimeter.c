#include <stdio.h>
int main(){
    int width, length, area, semiPeri, peri;

    printf("Enter the Width: ");
    scanf_s("%d",&width);
    printf("Enter the Lenght: ");
    scanf_s("%d",&length);
    
  area= length * width;
  semiPeri= (length + width);
  peri= 2*semiPeri;
  printf("Area of the Rectangle: %d\n", area);
  printf("Perimeter of the Rectangle: %d\n",peri);

}