# Palindromik Sayı Piramidi

Seçilen sayıya kadar yükselen, her satırı palindrom olan bir sayı piramidi çizen C programı.

## Ne Yapar?

Kullanıcı 1 ile 9 arasında bir **ortanca sayı** girer. Program her satırı `1 2 ... n ... 2 1` şeklinde olan, ortalanmış bir piramit çizer. Aralık dışındaki girişlerde sayı tekrar sorulur.

## Nasıl Çalışır?

Her satırda iç içe üç döngü çalışır:
1. Ortalamak için `ortanca - satır` kadar boşluk
2. 1'den satır numarasına kadar artan sayılar
3. Satır numarasının bir eksiğinden 1'e kadar azalan sayılar

## Örnek

```
Olusturmak istediginiz palindromik sayi piramidinin ortanca sayisini giriniz (1-9): 5

    1
   121
  12321
 1234321
123454321
```

## Derleme ve Çalıştırma

GCC ile:

```bash
gcc -Wall -o palindromik_sayi_piramidi palindromik_sayi_piramidi.c
./palindromik_sayi_piramidi          # Windows: palindromik_sayi_piramidi.exe
```

Herhangi bir C derleyicisiyle (GCC, Clang, MSVC) veya Code::Blocks, Dev-C++, VS Code gibi bir IDE ile de derlenebilir. Sadece standart `stdio.h` kütüphanesi kullanılır.
