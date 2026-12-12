// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>


int yuza(int a, int b) {
    return a * b;
}

int main() {
    int eni, boyi, natija;

    printf("To'g'ri to'rtburchakning enini kiriting: ");
    scanf("%d", &eni);

    printf("To'g'ri to'rtburchakning bo'yini kiriting: ");
    scanf("%d", &boyi);

    
    natija = yuza(eni, boyi);

    printf("To'g'ri to'rtburchakning yuzasi: %d\n", natija);

    return 0;
}