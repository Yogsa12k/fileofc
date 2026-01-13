#include<stdio.h>
int main(){
    FILE *pt = fopen("name.text","w");
    fprintf(pt,"hello world\n");
    fprintf(pt,"%d %d\n",1,2);
    fclose(pt);
}