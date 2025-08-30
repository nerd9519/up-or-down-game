#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(time(0));
    int randomnumber = (rand() % 100) + 1;
    int guessnumber;

    printf("Guess your number\n");
    do
    {
        scanf("%d", &guessnumber);
            if(guessnumber>randomnumber){
                printf("The guessed number is higher\n");
            }
            else if(guessnumber<randomnumber){
                printf("The guessed number is lower\n");
            }    
            else {
                
            }    
            
    } while (guessnumber!=randomnumber);
    if (guessnumber=randomnumber){
        printf("You guessed the correct number");   }
    

    return 0;
}