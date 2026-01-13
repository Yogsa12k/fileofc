#include<stdio.h>
int main(){
    FILE *p = fopen("name.text","a");
char c = 'A';
    fprintf(p,"new text");
  fclose(p);
}
