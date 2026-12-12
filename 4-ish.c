#include <stdio.h>


void boluvchilar(int n) {
    printf("%d sonining bo'luvchilari: ", n);
    
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    int son;

    printf("Musbat butun son kiriting: ");
    scanf("%d", &son);

    
    boluvchilar(son);

    return 0;
}