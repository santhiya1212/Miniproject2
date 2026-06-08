#include<stdio.h>
int main(){
    char op;
    printf("Enter an operator (+, -, *, /): ");
    scanf("%c",&op);
    int a=5,b=10;
    switch(op){
        case '+':
            printf("Sum = %d\n",a+b);
            break;
        case '-':
            printf("Difference = %d\n",a-b);
            break;
        case '*':
            printf("Multiplication = %d\n",a*b);
            break;
        case '/':
            if(b!=0){
                printf("Division = %d\n",a/b);
            }
            else{
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        default:
            printf("Invalid operator.\n");

    }
    return 0;
}