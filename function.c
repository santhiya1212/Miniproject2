// #include<stdio.h>
// void greet(){
//     printf("Hello World!");
// }
// int main(){
//     greet();
//     return 0;
// }
//no argument no return type//
// #include<stdio.h>
// void add(){
//     int a,b;
//     printf("Enter two numbers: ");
//     scanf("%d%d",&a,&b);
//     printf("Sum:%d",a+b);
// }
// int main(){
//     add();
//     return 0;
// }
//argument no return type//
// #include<stdio.h>
// void add(int a,int b){
//     printf("Sum:%d",a+b);
// }
// int main(){
//     add(10,20);
//     return 0;
// }
//no argument return type//
// #include<stdio.h>
// int add(){
//     int a=10,b=20;
//     return a+b;
// }
// int main(){
//     printf("Sum:%d",add());
//     return 0;
// }
//argument return type//
// #include<stdio.h>
// int add(int a,int b){
//     return a+b;
// }
// int main(){
//     int sum=add(10,20);
//     printf("Sum:%d",sum);
//     return 0;
// }
//function structure//
// #include<stdio.h>
// int add(int,int);
// int main(){
//     int result=add(10,20);
//     printf("Result:%d",result);
//     return 0;
// }
// int add(int a,int b){
//     return a+b;
// }
//recursive function//
#include<stdio.h>
int factorial(int n){
    if(n==0||n==1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    printf("Factorial of %d is: %d",num,factorial(num));
    return 0;
}
