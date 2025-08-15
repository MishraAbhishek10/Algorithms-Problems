#include<stdio.h>

int main(){
    const int a = 10;
    int *ptr = (int *) &a;
    *ptr = 20;
// value change will be depend on compiler
    printf("a = %d",a);
    return 0;
}
