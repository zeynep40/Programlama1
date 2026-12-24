#include <stdio.h>

void soru1(void) {
    int a, b;
    printf("Iki sayi giriniz: ");
    scanf("%d %d", &a, &b);
    printf("Toplam = %d\n", a + b);
}

void soru2(void) {
    float r, alan;
    printf("Yaricapi giriniz: ");
    scanf("%f", &r);
    alan = 3.14f * r * r;
    printf("Dairenin alani = %.2f\n", alan);
}

void soru3(void) {
    int n;
    printf("Bir sayi giriniz: ");
    scanf("%d", &n);
    if (n % 2 == 0)
        printf("Sayi cifttir.\n");
    else
        printf("Sayi tektir.\n");
}

void soru4(void) {
    float sicaklik;
    printf("Sicakligi Celsius olarak giriniz: ");
    scanf("%f", &sicaklik);
    if (sicaklik < 0)
        printf("Donma noktasinin altinda.\n");
    else if (sicaklik > 0)
        printf("Donma noktasinin ustunde.\n");
    else
        printf("Donma noktasinda.\n");
}

void soru5(void) {
    float f, c;
    printf("Fahrenheit degerini giriniz: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("Celsius = %.2f\n", c);
}

void soru6(void) {
    float feet;
    printf("Feet degerini giriniz: ");
    scanf("%f", &feet);
    printf("Santimetre = %.2f\n", feet * 30.48f);
}

void soru7(void) {
    int i;
    for (i = 1; i <= 10; i++)
        printf("%d sayisinin karesi = %d\n", i, i * i);
}

void soru8(void) {
    int low = 3, high = 9, i, toplam = 0;
    for (i = low; i <= high; i++)
        toplam += i;
    printf("LOW = 3 ve HIGH = 9 icin toplam = %d\n", toplam);
}

void soru9(void) {
    int low, high, number, i;
    printf("LOW, HIGH ve NUMBER degerlerini giriniz: ");
    scanf("%d %d %d", &low, &high, &number);
    if (number == 0) {
        printf("NUMBER sifir olamaz.\n");
        return;
    }
    for (i = low; i <= high; i++) {
        if (i % number == 0)
            printf("%d ", i);
    }
    printf("\n");
}

void soru10(void) {
    int a, b, c, enBuyuk;
    printf("Uc sayi giriniz: ");
    scanf("%d %d %d", &a, &b, &c);
    enBuyuk = a;
    if (b > enBuyuk) enBuyuk = b;
    if (c > enBuyuk) enBuyuk = c;
    printf("En buyuk sayi = %d\n", enBuyuk);
}

void soru11(void) {
    int i, sayi;
    int toplam = 0;
    long long carpim = 1;
    for (i = 1; i <= 10; i++) {
        printf("%d. sayiyi giriniz: ", i);
        scanf("%d", &sayi);
        toplam += sayi;
        carpim *= sayi;
    }
    printf("Toplam = %d\n", toplam);
    printf("Carpim = %lld\n", carpim);
}

void soru12(void) {
    int low = 0, high = 100, step = 5, i, adet = 0;
    for (i = low; i <= high; i += step) {
        printf("%d ", i);
        adet++;
    }
    printf("\nToplam sayi adedi = %d\n", adet);
}

void soru13(void) {
    int i;
    for (i = 1; i <= 10; i++)
        printf("6 x %d = %d\n", i, 6 * i);
}

void soru14(void) {
    int n, i;
    unsigned long long faktoriyel = 1;
    printf("Faktoriyeli alinacak sayiyi giriniz (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("0 ile 20 arasinda bir sayi giriniz.\n");
        return;
    }
    for (i = 1; i <= n; i++)
        faktoriyel *= i;
    printf("%d! = %llu\n", n, faktoriyel);
}

void soru15(void) {
    int n, i;
    printf("n degerini giriniz: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
        printf("%d ", i);
    printf("\n");
}

void soru16(void) {
    int i, toplam = 0;
    for (i = 1000; i <= 2000; i += 2) {
        printf("%d ", i);
        toplam += i;
    }
    printf("\nCift sayilarin toplami = %d\n", toplam);
}

void soru17(void) {
    int n, i;
    double toplam = 0;
    printf("Son payda olan n degerini giriniz (cift sayi): ");
    scanf("%d", &n);
    if (n < 2 || n % 2 != 0) {
        printf("n, 2 veya daha buyuk bir cift sayi olmalidir.\n");
        return;
    }
    for (i = 2; i <= n; i += 2)
        toplam += 1.0 / i;
    printf("S = %.6f\n", toplam);
}

void soru18(void) {
    int n, ikilik[32], i = 0, j;
    printf("Pozitif bir ondalik tam sayi giriniz: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Negatif olmayan bir sayi giriniz.\n");
        return;
    }
    if (n == 0) {
        printf("Ikilik karsiligi = 0\n");
        return;
    }
    while (n > 0) {
        ikilik[i] = n % 2;
        n /= 2;
        i++;
    }
    printf("Ikilik karsiligi = ");
    for (j = i - 1; j >= 0; j--)
        printf("%d", ikilik[j]);
    printf("\n");
}

void soru19(void) {
    int n, i;
    printf("Carpim tablosu istenen sayiyi giriniz: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);
}

void soru20(void) {
    long long n;
    int adet = 0;
    printf("Bir tam sayi giriniz: ");
    scanf("%lld", &n);
    if (n == 0) {
        adet = 1;
    } else {
        while (n != 0) {
            n /= 10;
            adet++;
        }
    }
    printf("Basamak sayisi = %d\n", adet);
}

void soru21(void) {
    long long n, gecici;
    int ilk, son;
    printf("Bir tam sayi giriniz: ");
    scanf("%lld", &n);
    if (n < 0) n = -n;
    son = (int)(n % 10);
    gecici = n;
    while (gecici >= 10)
        gecici /= 10;
    ilk = (int)gecici;
    printf("Ilk basamak = %d\n", ilk);
    printf("Son basamak = %d\n", son);
}

void soru22(void) {
    long long n, gecici, bolen = 1, orta, ilk, son, sonuc;
    int negatif;
    printf("Bir tam sayi giriniz: ");
    scanf("%lld", &n);
    negatif = (n < 0);
    if (negatif) n = -n;
    gecici = n;
    while (gecici >= 10) {
        gecici /= 10;
        bolen *= 10;
    }
    ilk = gecici;
    son = n % 10;
    if (bolen == 1) {
        sonuc = n;
    } else {
        orta = (n % bolen) / 10;
        sonuc = son * bolen + orta * 10 + ilk;
    }
    if (negatif) sonuc = -sonuc;
    printf("Ilk ve son basamaklari yer degismis sayi = %lld\n", sonuc);
}

void soru23(void) {
    long long n, gecici, ters = 0;
    printf("Bir tam sayi giriniz: ");
    scanf("%lld", &n);
    if (n < 0) {
        printf("Palindrom degildir.\n");
        return;
    }
    gecici = n;
    while (gecici > 0) {
        ters = ters * 10 + gecici % 10;
        gecici /= 10;
    }
    if (n == ters)
        printf("Palindrom sayidir.\n");
    else
        printf("Palindrom degildir.\n");
}

void soru24(void) {
    long long n;
    int frekans[10] = {0};
    int i;
    printf("Bir tam sayi giriniz: ");
    scanf("%lld", &n);
    if (n < 0) n = -n;
    if (n == 0)
        frekans[0] = 1;
    while (n > 0) {
        frekans[n % 10]++;
        n /= 10;
    }
    for (i = 0; i < 10; i++) {
        if (frekans[i] > 0)
            printf("%d rakami %d kez geciyor.\n", i, frekans[i]);
    }
}

void soru25(void) {
    int a, b, kalan;
    printf("Iki sayi giriniz: ");
    scanf("%d %d", &a, &b);
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        kalan = a % b;
        a = b;
        b = kalan;
    }
    printf("EBOB = %d\n", a);
}

int main(void) {
    int secim;

    do {
        printf("\n===== PROGRAMLAMA 1 ODEV MENU =====\n");
        printf(" 1. Iki sayiyi toplama\n");
        printf(" 2. Dairenin alanini hesaplama\n");
        printf(" 3. Tek veya cift kontrolu\n");
        printf(" 4. Donma noktasi kontrolu\n");
        printf(" 5. Fahrenheit-Celsius donusumu\n");
        printf(" 6. Feet-centimetre donusumu\n");
        printf(" 7. 1-10 arasindaki sayilarin kareleri\n");
        printf(" 8. LOW-HIGH arasi sayilarin toplami\n");
        printf(" 9. Bolunebilen sayilari bulma\n");
        printf("10. Uc sayidan en buyugunu bulma\n");
        printf("11. 10 sayinin toplami ve carpimi\n");
        printf("12. STEP kadar artirarak sayma\n");
        printf("13. 6'nin carpim tablosu\n");
        printf("14. Faktoriyel hesaplama\n");
        printf("15. n'den 1'e dogru sayma\n");
        printf("16. 1000-2000 arasindaki cift sayilar\n");
        printf("17. Serinin toplamini hesaplama\n");
        printf("18. Ondalik sayiyi ikilige donusturme\n");
        printf("19. Istenilen sayinin carpim tablosu\n");
        printf("20. Basamak sayisini bulma\n");
        printf("21. Ilk ve son basamagi bulma\n");
        printf("22. Ilk ve son basamagi yer degistirme\n");
        printf("23. Palindrom kontrolu\n");
        printf("24. Rakamlarin frekansini bulma\n");
        printf("25. Iki sayinin EBOB'unu bulma\n");
        printf(" 0. Cikis\n");
        printf("Seciminiz: ");
        if (scanf("%d", &secim) != 1)
            return 0;

        switch (secim) {
            case 1: soru1(); break;
            case 2: soru2(); break;
            case 3: soru3(); break;
            case 4: soru4(); break;
            case 5: soru5(); break;
            case 6: soru6(); break;
            case 7: soru7(); break;
            case 8: soru8(); break;
            case 9: soru9(); break;
            case 10: soru10(); break;
            case 11: soru11(); break;
            case 12: soru12(); break;
            case 13: soru13(); break;
            case 14: soru14(); break;
            case 15: soru15(); break;
            case 16: soru16(); break;
            case 17: soru17(); break;
            case 18: soru18(); break;
            case 19: soru19(); break;
            case 20: soru20(); break;
            case 21: soru21(); break;
            case 22: soru22(); break;
            case 23: soru23(); break;
            case 24: soru24(); break;
            case 25: soru25(); break;
            case 0: printf("Programdan cikiliyor.\n"); break;
            default: printf("Gecersiz secim yaptiniz.\n");
        }
    } while (secim != 0);

    return 0;
}
