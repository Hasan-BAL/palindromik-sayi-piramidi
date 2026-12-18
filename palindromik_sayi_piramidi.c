#include <stdio.h>

int main(void)
{
    int ortancaSayi, i, j;


    do {
        printf("Olusturmak istediginiz palindromik sayi piramidinin ortanca sayisini giriniz (1-9): ");
        if (scanf("%d", &ortancaSayi) != 1) {
            return 0;                   
        }
    } while (ortancaSayi < 1 || ortancaSayi > 9);

    printf("\n");
    for (i = 1; i <= ortancaSayi; i++) {
        for (j = 1; j <= ortancaSayi - i; j++) {  
            printf(" ");
        }
        for (j = 1; j <= i; j++) {      
            printf("%d", j);
        }
        for (j = i - 1; j >= 1; j--) {  
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}
