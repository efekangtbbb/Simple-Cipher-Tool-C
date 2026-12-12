#include <stdio.h>
#include <string.h>

int main() {
    int secim;
    int anahtar;
    char metin[100];

    printf("Basit Sifreleme / Cozme Araci\n");
    printf("1 - Sezar Sifreleme (Harf Kaydirma)\n");
    printf("2 - Sezar Sifre Cozme\n");
    printf("3 - XOR Sifreleme / Cozme\n");
    printf("Seciminizi yapin (1-3): ");

    if (scanf("%d", &secim) != 1 || secim < 1 || secim > 3) {
        printf("Gecersiz secim!\n");
        return 1;
    }

    printf("Anahtar degerini girin (ornegin 3): ");
    if (scanf("%d", &anahtar) != 1) {
        printf("Gecersiz anahtar!\n");
        return 1;
    }

    printf("Metni girin (bosluksuz tek kelime/ifade): ");
    scanf("%99s", metin);

    int uzunluk = strlen(metin);

    if (secim == 1) {
        for (int i = 0; i < uzunluk; i++) {
            char c = metin[i];
            if (c >= 'a' && c <= 'z') {
                metin[i] = 'a' + ((c - 'a' + anahtar) % 26);
            } else if (c >= 'A' && c <= 'Z') {
                metin[i] = 'A' + ((c - 'A' + anahtar) % 26);
            }
        }
        printf("Sifrelenmis metin: %s\n", metin);
    } else if (secim == 2) {
        int kaydirma = anahtar % 26;
        for (int i = 0; i < uzunluk; i++) {
            char c = metin[i];
            if (c >= 'a' && c <= 'z') {
                metin[i] = 'a' + ((c - 'a' - kaydirma + 26) % 26);
            } else if (c >= 'A' && c <= 'Z') {
                metin[i] = 'A' + ((c - 'A' - kaydirma + 26) % 26);
            }
        }
        printf("Cozulmus metin: %s\n", metin);
    } else if (secim == 3) {
        for (int i = 0; i < uzunluk; i++) {
            metin[i] = metin[i] ^ anahtar;
        }
        printf("XOR sonucu: %s\n", metin);
    }

    return 0;
}
