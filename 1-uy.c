#include <stdio.h>
int kub(int a){
    return a*a*a;
}
int main() {
    int a;
    printf("son kiriting ");
    scanf("%d",&a);
    int c = kub(a);
    printf("natija: %d",c);
    return 0;
}