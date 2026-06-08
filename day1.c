#include <stdio.h>

int main() {
    int x=10;
    x+=5;
    printf("sum:%d\n",x);
    x-=5;
    printf("sub:%d\n",x);
    x*=5;
    printf("mul:%d\n",x);
    x/=5;
    printf("div:%d\n",x);
    x%=5;
    printf("mod:%d\n",x);
    return 0;
}