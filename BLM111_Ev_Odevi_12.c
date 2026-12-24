#include <stdio.h>
#include <string.h>
#include <ctype.h>

void soru1(void) {
    char metin[205], temiz[205];
    int i, j = 0, kelimeSayisi = 0, uzunluk = 0;
    int kelimeBaslangic = 0, enUzunBaslangic = 0, enUzun = 0;

    printf("Metni giriniz: ");
    fgets(metin, sizeof(metin), stdin);
    metin[strcspn(metin, "\n")] = '\0';

    for (i = 0; metin[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)metin[i];

        if (isalpha(ch)) {
            temiz[j++] = (char)tolower(ch);
        } else if (metin[i] == ' ') {
            if (j > 0 && temiz[j - 1] != ' ')
                temiz[j++] = ' ';
        }
    }

    if (j > 0 && temiz[j - 1] == ' ')
        j--;
    temiz[j] = '\0';

    for (i = 0; i <= j; i++) {
        if (temiz[i] != ' ' && temiz[i] != '\0') {
            if (uzunluk == 0)
                kelimeBaslangic = i;
            uzunluk++;
        } else if (uzunluk > 0) {
            kelimeSayisi++;
            if (uzunluk > enUzun) {
                enUzun = uzunluk;
                enUzunBaslangic = kelimeBaslangic;
            }
            uzunluk = 0;
        }
    }

    printf("Temizlenmis Metin : %s\n", temiz);
    printf("Kelime Sayisi     : %d\n", kelimeSayisi);
    if (enUzun > 0) {
        printf("En Uzun Kelime    : ");
        for (i = 0; i < enUzun; i++)
            putchar(temiz[enUzunBaslangic + i]);
        printf("\nKelime Uzunlugu   : %d\n", enUzun);
    } else {
        printf("En Uzun Kelime    : Yok\n");
        printf("Kelime Uzunlugu   : 0\n");
    }
}

void soru2(void) {
    char metin[105];
    int frekans[26] = {0};
    int goruldu[26] = {0};
    int i, enFazla = 0, enFazlaKarakter = -1;
    int uzunluk, yeniUzunluk = 0;

    printf("Kucuk harflerden olusan metni giriniz: ");
    fgets(metin, sizeof(metin), stdin);
    metin[strcspn(metin, "\n")] = '\0';
    uzunluk = (int)strlen(metin);

    for (i = 0; i < uzunluk; i++) {
        if (metin[i] >= 'a' && metin[i] <= 'z') {
            int sira = metin[i] - 'a';
            frekans[sira]++;
            if (!goruldu[sira])
                goruldu[sira] = 1;
        }
    }

    printf("Karakter Frekanslari:\n");
    for (i = 0; i < uzunluk; i++) {
        int sira = metin[i] - 'a';
        if (metin[i] >= 'a' && metin[i] <= 'z' && goruldu[sira] == 1) {
            printf("%c : %d\n", metin[i], frekans[sira]);
            goruldu[sira] = 2;
            if (frekans[sira] > enFazla) {
                enFazla = frekans[sira];
                enFazlaKarakter = sira;
            }
        }
    }

    if (enFazlaKarakter >= 0) {
        printf("En Fazla Tekrar Eden : %c\n", 'a' + enFazlaKarakter);
        printf("Tekrar Sayisi        : %d\n", enFazla);
    }

    printf("Sikistirilmis Metin  : ");
    i = 0;
    while (i < uzunluk) {
        int j = i + 1;
        while (j < uzunluk && metin[j] == metin[i])
            j++;
        printf("%c%d", metin[i], j - i);
        yeniUzunluk += 1;
        if (j - i >= 10) {
            int sayi = j - i;
            do {
                yeniUzunluk++;
                sayi /= 10;
            } while (sayi > 0);
        } else {
            yeniUzunluk++;
        }
        i = j;
    }
    printf("\nOrijinal Uzunluk     : %d\n", uzunluk);
    printf("Yeni Uzunluk         : %d\n", yeniUzunluk);
}

int altStringBul(const char ana[], const char alt[]) {
    int i, j;
    int anaUzunluk = (int)strlen(ana);
    int altUzunluk = (int)strlen(alt);

    if (altUzunluk == 0)
        return 0;

    for (i = 0; i <= anaUzunluk - altUzunluk; i++) {
        for (j = 0; j < altUzunluk; j++) {
            if (ana[i + j] != alt[j])
                break;
        }
        if (j == altUzunluk)
            return i;
    }
    return -1;
}

void soru3(void) {
    char birinci[105], ikinci[105];
    int uzunluk1, uzunluk2, i, eslesen = 0, baslangic;
    int kisaUzunluk, uzunUzunluk;
    double benzerlik;

    printf("Birinci stringi giriniz: ");
    fgets(birinci, sizeof(birinci), stdin);
    birinci[strcspn(birinci, "\n")] = '\0';

    printf("Ikinci stringi giriniz: ");
    fgets(ikinci, sizeof(ikinci), stdin);
    ikinci[strcspn(ikinci, "\n")] = '\0';

    uzunluk1 = (int)strlen(birinci);
    uzunluk2 = (int)strlen(ikinci);
    kisaUzunluk = uzunluk1 < uzunluk2 ? uzunluk1 : uzunluk2;
    uzunUzunluk = uzunluk1 > uzunluk2 ? uzunluk1 : uzunluk2;

    for (i = 0; i < kisaUzunluk; i++) {
        if (birinci[i] == ikinci[i])
            eslesen++;
    }

    baslangic = altStringBul(birinci, ikinci);
    benzerlik = uzunUzunluk == 0 ? 100.0 : (double)eslesen / uzunUzunluk * 100.0;

    printf("Birinci String Uzunlugu : %d\n", uzunluk1);
    printf("Ikinci String Uzunlugu  : %d\n", uzunluk2);
    printf("Eslesen Karakter Sayisi : %d\n", eslesen);
    printf("Stringler Ayni Mi       : %s\n",
           strcmp(birinci, ikinci) == 0 ? "Evet" : "Hayir");
    printf("Alt String Bulundu Mu   : %s\n", baslangic >= 0 ? "Evet" : "Hayir");
    if (baslangic >= 0)
        printf("Baslangic Indeksi       : %d\n", baslangic);
    printf("Benzerlik Orani         : %%%.2f\n", benzerlik);
}

void kucukHarfYap(char kelime[]) {
    int i;
    for (i = 0; kelime[i] != '\0'; i++)
        kelime[i] = (char)tolower((unsigned char)kelime[i]);
}

void soru4(void) {
    char metin[155];
    char kelimeler[151][151];
    int tekrar[151] = {0};
    int kelimeSayisi = 0, farkliSayisi = 0;
    int i = 0, j, k, bulundu, enSik = 0;

    printf("Metni giriniz: ");
    fgets(metin, sizeof(metin), stdin);
    metin[strcspn(metin, "\n")] = '\0';

    while (metin[i] != '\0') {
        char kelime[151];
        int uzunluk = 0;

        while (metin[i] == ' ')
            i++;
        if (metin[i] == '\0')
            break;

        while (metin[i] != '\0' && metin[i] != ' ' && uzunluk < 150)
            kelime[uzunluk++] = metin[i++];
        kelime[uzunluk] = '\0';
        kucukHarfYap(kelime);
        kelimeSayisi++;

        bulundu = -1;
        for (j = 0; j < farkliSayisi; j++) {
            if (strcmp(kelimeler[j], kelime) == 0) {
                bulundu = j;
                break;
            }
        }

        if (bulundu >= 0) {
            tekrar[bulundu]++;
        } else {
            strcpy(kelimeler[farkliSayisi], kelime);
            tekrar[farkliSayisi] = 1;
            farkliSayisi++;
        }
    }

    /* Farkli kelimeleri alfabetik siraya gore sirala. */
    for (i = 0; i < farkliSayisi - 1; i++) {
        for (j = 0; j < farkliSayisi - 1 - i; j++) {
            if (strcmp(kelimeler[j], kelimeler[j + 1]) > 0) {
                char gecici[151];
                int sayiGecici = tekrar[j];
                strcpy(gecici, kelimeler[j]);
                strcpy(kelimeler[j], kelimeler[j + 1]);
                strcpy(kelimeler[j + 1], gecici);
                tekrar[j] = tekrar[j + 1];
                tekrar[j + 1] = sayiGecici;
            }
        }
    }

    for (i = 1; i < farkliSayisi; i++) {
        if (tekrar[i] > tekrar[enSik])
            enSik = i;
    }

    printf("Toplam Kelime Sayisi    : %d\n", kelimeSayisi);
    printf("Farkli Kelime Sayisi    : %d\n", farkliSayisi);
    printf("Alfabetik Kelime Listesi:\n");
    for (i = 0; i < farkliSayisi; i++)
        printf("%-10s: %d\n", kelimeler[i], tekrar[i]);

    if (farkliSayisi > 0) {
        printf("En Sik Kullanilan Kelime : %s\n", kelimeler[enSik]);
        printf("Tekrar Sayisi            : %d\n", tekrar[enSik]);
    }
}

void soru5(void) {
    char metin[205], temiz[205], ters[205], cozulmus[205];
    int i, j = 0, uzunluk;

    printf("Sifrelenmis metni giriniz: ");
    fgets(metin, sizeof(metin), stdin);
    metin[strcspn(metin, "\n")] = '\0';

    for (i = 0; metin[i] != '\0'; i++) {
        if (isalpha((unsigned char)metin[i]))
            temiz[j++] = metin[i];
    }
    temiz[j] = '\0';
    uzunluk = j;

    for (i = 0; i < uzunluk; i++)
        ters[i] = temiz[uzunluk - 1 - i];
    ters[uzunluk] = '\0';

    for (i = 0; i < uzunluk; i++) {
        if (ters[i] >= 'A' && ters[i] <= 'Z')
            cozulmus[i] = ters[i] == 'A' ? 'Z' : (char)(ters[i] - 1);
        else
            cozulmus[i] = ters[i] == 'a' ? 'z' : (char)(ters[i] - 1);
    }
    cozulmus[uzunluk] = '\0';

    printf("Temiz Metin   : %s\n", temiz);
    printf("Ters Metin    : %s\n", ters);
    printf("Cozulen Mesaj : %s\n", cozulmus);
}

int main(void) {
    int secim;

    do {
        printf("\n===== BLM111 PROGRAMLAMA DILLERI I =====\n");
        printf("EV ODEVI 12 - STRING ISLEMLERI\n");
        printf("1. Metni temizleme ve kelime analizi\n");
        printf("2. Karakter frekansi ve sikistirma\n");
        printf("3. Iki stringi karsilastirma\n");
        printf("4. Kelime frekansi ve alfabetik siralama\n");
        printf("5. Sifreli metni cozme\n");
        printf("0. Cikis\n");
        printf("Seciminiz: ");

        if (scanf("%d", &secim) != 1)
            return 0;
        getchar();

        switch (secim) {
            case 1: soru1(); break;
            case 2: soru2(); break;
            case 3: soru3(); break;
            case 4: soru4(); break;
            case 5: soru5(); break;
            case 0: printf("Programdan cikiliyor.\n"); break;
            default: printf("Gecersiz secim.\n");
        }
    } while (secim != 0);

    return 0;
}
