#include<stdio.h>

float Feh_to_Cal(float Feh) ; 
float Cal_to_Feh(float Cal) ; 
int main()
{
    float temp, converted; 
    int unit ; 
    printf("Enter the temperature: ") ; 
    scanf("%f" ,& temp) ; 

    printf("Choose the convertion unit: \n") ; 
    printf("1. Calcius\n2. Fahrenheit\n") ; 
    scanf("%d" ,& unit) ; 

    if (unit == 1)
    {
        converted = Feh_to_Cal(temp) ;
        printf("%.2fF = %.2fC\n" , temp , converted) ; 
    }

    else if (unit == 2)
    {
        converted = Cal_to_Feh(temp) ; 
        printf("%.2fC = %.2fF\n" , temp , converted) ; 
    }

    else 
    {
        printf("Not a valid input\n") ; 
    }

    return 0 ; 
}

float Feh_to_Cal(float Feh)
{ 
    float Cal = (((Feh - 32) * 5.0f) / 9.0f) ; 
    return Cal ; 
}

float Cal_to_Feh(float Cal)
{
    float Feh = (((Cal * 9.0f)/5.0f) + 32 ) ; 
    return Feh ; 
}