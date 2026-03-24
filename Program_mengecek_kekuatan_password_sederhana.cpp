#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[50];
    int panjang, ada_huruf = 0, ada_angka = 0, ada_simbol = 0;
    
    printf("Masukkan password (maks 50 karakter): ");
    scanf("%s", password);
    
    panjang = strlen(password);
    
    for (int i = 0; i < panjang; i++) {
        if (isalpha(password[i])) ada_huruf = 1;
        if (isdigit(password[i])) ada_angka = 1;
        if (ispunct(password[i])) ada_simbol = 1;
    }
    
    printf("\nAnalisis password:\n");
    printf("Panjang          : %d karakter\n", panjang);
    
    int skor = 0;
    if (panjang >= 8) skor += 2;
    if (ada_huruf) skor += 2;
    if (ada_angka) skor += 2;
    if (ada_simbol) skor += 2;
    
    printf("Skor kekuatan    : %d/8\n", skor);
    
    if (skor >= 7)
        printf("Kekuatan: SANGAT KUAT\n");
    else if (skor >= 5)
        printf("Kekuatan: KUAT\n");
    else if (skor >= 3)
        printf("Kekuatan: SEDANG\n");
    else
        printf("Kekuatan: LEMAH - Tambahkan huruf, angka, dan simbol!\n");
    
    return 0;
}