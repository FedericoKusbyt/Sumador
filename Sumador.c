#include<stdio.h>
#define p printf
#define s scanf

int main(void)
{
    int num1, num2, num3, num4, num5, num6, suma, resta, division;
    
    p("ingrese un valor: ");
    s("%d", &num1);
    p("ingrese otro valor: ");
    s("%d", &num2);

    suma = num1 + num2;

    p("%d + %d = %d", num1, num2, suma);
    
    //hicimos una resta
    p("\n ingrese un valor: ");
    s("%d", &num3);
    p("\n ingrese otro valor:");
    s("%d", &num4);

    resta = num3 - num4;

    p("%d - %d = %d", num3, num4, resta);

    //Hicimos una division
    p("\n ingrese un valor para la: ");
    s("%d", &num5);
    p("\n ingrese otro valor para la division:");
    s("%d", &num6);

     p("%d - %d = %d", num5, num6, division);

    return 0;
}