#include<stdio.h>
#include<stdlib.h>

int main()
{
    int attemps, user, num_rad ; 
    printf("Guess the number from 0 to 9. You have three attemps: \n") ; 
    scanf("%d" ,& user) ; 
    num_rad = rand() % 10 ;  
    attemps = 1 ; 

    while (user != num_rad && attemps < 3) 
    {
        printf("Failed. %d attemps left\n" , (3-attemps)) ; 
        printf("Guess the number: \n") ; 
        scanf("%d" ,& user) ; 
        attemps++ ; 
    }

    if (user != num_rad) 
    {
        printf("You Lose!\n Total Attemps: %d\n Number: %d\n" , attemps , num_rad) ; 
    }
    else 
    {
        printf("Congratulations! You won at %d attempt\n" , attemps) ; 
    }
    return 0 ; 
}