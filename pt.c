#include<stdio.h>
union un{
    int age;
    double a;
};
int main(){
  union un u;
  printf("The size of union is %d",sizeof(u));
}

