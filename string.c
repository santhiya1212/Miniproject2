// #include<stdio.h>
// int main(){
//     printf("Enter a string: ");
//     char str[100];
//     int length=0;
//     scanf("%s",str);
//     while(str[length]!='\0'){
//         length++;
//     }
//     printf("Length of the string is: %d",length);
//     return 0;
// }
//reverse string//
// #include<stdio.h>
// #include<string.h>  
// int main(){
//     char str[100];
//     printf("Enter a string: ");
//     scanf("%s",str);
//     int len=strlen(str);
//     char rev[100];
//     for(int i=0;i<len;i++){
//         rev[i]=str[len-1-i];
//     }
//     rev[len]='\0';
//     printf("Reversed string: %s",rev);
//     return 0;
// }
//multiplication table//
#include<stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    printf("Multiplication Table of %d:\n",num);
    for(int i=1;i<=10;i++){
        printf("%d x %d = %d\n",num,i,num*i);
    }
    return 0;   
}