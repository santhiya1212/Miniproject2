// #include<stdio.h>
// int main(){
//     int i,n;
//     scanf("%d",&n);
//     printf("Num\tSquare\tCube\n");
//     for(i=11;i<=20;i++){
//         printf("%d\t%d\t%d\n",i,i*i,i*i*i);
//     }
//     return 0;
// }
//flody's triangle//
// #include<stdio.h>
// int main(){
//     int row,num=1;
//     printf("Enter the number of rows: ");
//     scanf("%d",&row);
//     for(int i=1;i<=row;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d ",num);
//             num++;
//         }
//         printf("\n");
//     }       
// }
//secret number//
// #include<stdio.h>
// int main(){
//     int secret_num=30,guess;
//     printf("Enter your guess: ");
//     scanf("%d",&guess);
//     if(guess==secret_num){
//         printf("Congratulations! You guessed the secret number.\n");
//     }
//     else if(guess<secret_num){
//         printf("Too low! Try again.\n");
//     }
//     else{
//         printf("Too high! Try again.\n");
//     }
//     return 0;
// }
//fibnocci series//
#include<stdio.h>
int main(){
    int n,a=0,b=1,temp;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    printf("Fibonacci Series: ");
    for(int i=1;i<=n;i++){
        printf("%d ",a);
        temp=a;
        a=b;
        b=temp+b;
    }
    return 0;   
}