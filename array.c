// #include<stdio.h>
// int main(){
//     int a[3];
//     char b[3];
//     float c[3];
//     char d[6];
//     printf("Int array=%lu bytes\n",sizeof(a));
//     printf("Char array=%lu bytes\n",sizeof(b));
//     printf("Float array=%lu bytes\n",sizeof(c));
//     printf("String array=%lu bytes\n",sizeof(d));
//     return 0;   
// }
//2d array//
// #include<stdio.h>
// int main(){
//     int arr[2][2]={{1,2},{3,4}};
//     printf("%d %d \n",arr[0][0],arr[1][1]);
// }
//2d array//
// #include<stdio.h>
// int main(){
//     int arr[2][3]={{1,2,3},{4,5,6}};
//     for(int i=0;i<2;i++){
//         for(int j=0;j<3;j++){
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;   
// }
//2d array addition//
#include<stdio.h>
int main(){
    int arr1[2][3]={{1,2,3},{4,5,6}};
    int arr2[2][3]={{7,8,9},{10,11,12}};
    int sum[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;   
}