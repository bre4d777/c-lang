#include <stdio.h>

int main(){
    const float FACTOR = 1.8;
    const int CONST = 32;
    float cel , far, mid;
    
    printf("Enter temperature in Celsius: ");
    scanf_s("%f",&cel);

    mid= cel*FACTOR;
    far = mid + CONST;

    printf("Temperature in F: %f", far);
    
    return 0;
}