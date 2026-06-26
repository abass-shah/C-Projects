#include<stdio.h>
#include<string.h> 

int main()
{
    int i = 0 ; 
    char Tasks[10][20] = {0} ; 
    while (1)
    {
        int N ; 

        printf("1. Add Task \n2. List Tasks \n3. Remove Task \n4.Exit\n") ; 
        scanf("%d" ,& N) ; 

        for (int i = 0; i < 50 ; i++)
        {
            printf("_") ; 
        }
        printf("\n") ; 

        if (N == 1)// Adding 
        {
            if (i < 10)
            {
                printf("Enter the Task:\n") ; 
                scanf(" %19[^\n]" , Tasks[i++]) ; 
            }

            else
            {
                printf("Taskpad is full\n") ; 
            }
            
        }

        else if (N == 2) // Display List
        {
            for (int j = 0; j < i; j++)
            {
                printf("%d. %s\n" , j+1 , Tasks[j]) ; 
            }
        }

        else if (N == 3) // Removing 
        {
            int M ; 
            printf("Enter the task no.: ") ; 
            scanf("%d" ,& M) ; 
            
            if (M > 0 && M <= i)
            {
                while(M < i)
                {
                    strcpy(Tasks[M-1] , Tasks[M]) ; 
                    M++ ;
                }
                i-- ; 
            }

            else 
            {
                printf("Not a valid Task No.\n") ; 
            }
        }

        else if (N == 4) // Exit 
        {
            break ; 
        }

        else 
        {
            printf("Invalid Input\n") ;                          
        }

        for(int i = 0; i < 50; i++)
        {
            printf("_") ; 
        }

        printf("\n") ; 
    }

    return 0 ; 
}