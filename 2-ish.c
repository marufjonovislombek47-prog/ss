#include <stdio.h>


int yoshHisobla(int tugilganYil) {
    int joriyYil = 2026;
    return joriyYil - tugilganYil;
}

int main() {
    int yil, yosh;

    printf("Tug'ilgan yilingizni kiriting: ");
    scanf("%d", &yil);

    
    yosh = yoshHisobla(yil);

    printf("Sizning yoshingiz: %d\n", yosh);

    return 0;
}