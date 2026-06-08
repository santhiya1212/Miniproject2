// #include<stdio.h>
// int main(){
//     int a,b;
//     scanf("%d%d",&a,&b);
//     printf("%d %d\n",a>b,a<b);
// }
//logical operator
// #include<stdio.h>
// int main(){
//     int a=5,b=10;
//     printf("%d %d\n",a>0 && b>0,a>0 || b>0);
//     printf("%d\n",!(a>0 && b>0));   
//     return 0;
// }
// if else statement
// #include<stdio.h>
// int main(){ 
//     int age;
//     scanf("%d",&age);
//     if(age>=18){
//         printf("you are eligible to vote\n");
//     }
//     else{
//         printf("you are not eligible to vote\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int pin=3009,upin;
//     printf("enter your pin\n");
//     scanf("%d",&upin);
//     if(upin==pin){
//         printf("Access granted\n");
//     }
//     else{
//         printf("Invalid pin\n");
//     }   
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     if(a>0){
//         printf("positive\n");
//     }
//     else if(a<0){
//         printf("negative\n");
//     }
//     else{
//         printf("zero\n");   
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     if(a%2==0){
//         printf("even\n");
//     }
//     else{
//         printf("odd\n");
//     }
//     return 0;
// }

#include<stdio.h>
int main(){
    float unit,res;
    scanf("%f",&unit);
    if(unit<=300){
        res=unit*30;
        printf("bill:%.2f\n",res);
    }   
    else{
        res=unit*40;
        printf("bill:%.2f\n",res);  
    }   
    return 0;
}
