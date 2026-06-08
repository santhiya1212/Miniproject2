#include<stdio.h>
int main()
{
    FILE *fp;
    char ch;
    fp=fopen("sample.txt","w");
    fprintf(fp,"i am santhiya\n");
    fclose(fp);
    fp=fopen("sample.txt","a");
    fprintf(fp,"student\n");
    fclose(fp);
    fp=fopen("sample.txt","r");
    printf("File content:\n");
    while((ch=fgetc(fp))!=EOF)
    {
        printf("%c",ch);
    }
    fclose(fp);
    return 0;
}