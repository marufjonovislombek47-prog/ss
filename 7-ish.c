#include <stdio.h>


int qoshish(int a, int b) {
    return a + b;
}


int ayirish(int a, int b) {
    return a - b;
}


int kopaytirish(int a, int b) {
    return a * b;
}


int bolish(int a, int b) {
    return a / b;
}

int main() {
    int tanlov, son1, son2, natija;

    
    printf("=== MINI KALKULYATOR ===\n");
    printf("1. Qo'shish (+)\n");
    printf("2. Ayirish (-)\n");
    printf("3. Ko'paytirish (*)\n");
    printf("4. Bo'lish (/)\n");
    printf("Amalni tanlang (1-4): ");
    scanf("%d", &tanlov);

    if (tanlov < 1 || tanlov > 4) {
        printf("Xato! Faqat 1 dan 4 gacha bo'lgan amalni tanlang.\n");
        return 0;
    }

    printf("Birinchi sonni kiriting: ");
    scanf("%d", &son1);

    printf("Ikkinchi sonni kiriting: ");
    scanf("%d", &son2);

    
    switch (tanlov) {
        case 1:
            natija = qoshish(son1, son2);
            printf("Natija: %d + %d = %d\n", son1, son2, natija);
            break;
        case 2:
            natija = ayirish(son1, son2);
            printf("Natija: %d - %d = %d\n", son1, son2, natija);
            break;
        case 3:
            natija = kopaytirish(son1, son2);
            printf("Natija: %d * %d = %d\n", son1, son2, natija);
            break;
        case 4:
            if (son2 == 0) {
                printf("Xato! Sonni 0 ga bo'lish mumkin emas.\n");
            } else {
                natija = bolish(son1, son2);
                printf("Natija: %d / %d = %d\n", son1, son2, natija);
            }
            break;
    }

    return 0;
}