#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
   int random, guess;
   int no_of_guess = 0;
   srand(time(NULL));

    printf("Welcome to the world of Gussing  Numbers\n");
    random = rand() % 100 + 1;  //Generating bewteen 0 to 100
    do{
        printf("Please enter your Guess (Bewteen 1 to 100) :  ");
        scanf("%d",&guess);
        no_of_guess++;

        if(guess < random)
        {
            printf("Guess a larger number :\n ");
        }
        else if (guess > random)
        {
            printf("Guess a smaller number : \n");
        }
        else
            printf("Congratulation !!!You have sucessfully gussed the number in %d attempts", no_of_guess);


    }while(guess != random);

   printf("Bye Bye, Thank you for playing with us. \n");
   printf("Devloped by: Aurojyoti Dey");


}
