#include<stdio.h>
int main(){
    FILE *r = fopen("name.text","r");

    char str[100];
    fgets(str,100,r);
    printf("%s",str);
    fclose(r);
}