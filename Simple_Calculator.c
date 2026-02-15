#include<stdio.h>
#include<math.h>
int main()
{
    int choice;
    double first, second, result;
while(1){
        print_menu();
    scanf("%d",&choice);
    if(choice == 7)
    {
        break;
    }

    printf("Please Enter the first number : ");
    scanf("%lf",&first);
    printf("Now Enter the second number : ");
    scanf("%lf",&second);

    switch(choice)
        {
        case 1:
            result = first + second;                 //Add
            break;
        case 2:
            result = first - second;                //Subtract
            break;
        case 3:
            result = first * second;                // Multiply
            break;
        case 4:
            result = first / second;                 //Devide
            break;
        case 5:
            result = (int)first % (int)second;      //Modlus
            break;
        case 6:
            result = pow(first, second);          //Power
            break;
        default:
            break;

        };

        printf("\nResult of operation is : %.2f\n",result);
        printf("\n");
   }

    return 0;
}


void print_menu()
{
    printf("-------------------------------\n");
    printf("Welcome to a basic calculator\n");
    printf("-------------------------------\n");
    printf("Choose one of the operations\n");
    printf("\n1. Addition   \n");
    printf("2. Subtraction  \n");
    printf("3. Multiplication   \n");
    printf("4. Division   \n");
    printf("5. Modulus   \n");
    printf("6. Power   \n");
    printf("7. Exit   \n");
    printf("\nNow Enter your choice :");
}
