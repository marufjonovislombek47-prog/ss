#include <stdio.h>


int ekub(int a, int b) {
    while (b != 0) {
        int qoldiq = a % b;
        a = b;
        b = qoldiq;
    }
    return a;
}

int main() {
    int son1, son2, natija;

    printf("Birinchi sonni kiriting: ");
    scanf("%d", &son1);

    printf("Ikkinchi sonni kiriting: ");
    scanf("%d", &son2);

    
    natija = ekub(son1, son2);

    printf("EKUB(%d, %d) = %d\n", son1, son2, natija);

    return 0;
}