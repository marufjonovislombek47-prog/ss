#include <stdio.h>


int yigindi(int a, int b) {
    int summa = 0;

    
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    for (int i = a; i <= b; i++) {
        summa += i;
    }

    return summa;
}

int main() {
    int son1, son2, natija;

    printf("Birinchi sonni kiriting: ");
    scanf("%d", &son1);

    printf("Ikkinchi sonni kiriting: ");
    scanf("%d", &son2);

    
    natija = yigindi(son1, son2);

    printf("Yig'indi: %d\n", natija);

    return 0;
}