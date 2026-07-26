/**
* @file main.c
* @description Proje test dosyasi
* @date 2025
* @author Sebahittin Caglar Yilmaz - sebahittin.yilmaz@stu.fsm.edu.tr
*/

#include <stdio.h>
#include <stdlib.h>
#include "Proje1.h"

int main() {
    Kategori *kategoriDizisi = NULL;
    int kategoriSayisi = 0;

    printf("--- Kutuphane Sistemi Baslatiliyor ---\n");

    // 1. Dosyadan verileri okutturdum
    DosyadanDiziyeAktar(&kategoriDizisi, &kategoriSayisi);
    printf("Dosyadan okunan kategori sayisi: %d\n\n", kategoriSayisi);

    // Eger dosya bossa veya yoksa test icin manuel veri ekleyelim
    if (kategoriSayisi == 0) {
        printf("--- Test Verileri Olusturuluyor ---\n");
        
        // Kategori Ekleme kismi
        Kategori k1 = KategoriOlustur("Bilim Kurgu", 101);
        kategoriDizisi = (Kategori*)realloc(kategoriDizisi, (kategoriSayisi + 1) * sizeof(Kategori));
        kategoriDizisi[kategoriSayisi++] = k1;

        Kategori k2 = KategoriOlustur("Tarih", 102);
        kategoriDizisi = (Kategori*)realloc(kategoriDizisi, (kategoriSayisi + 1) * sizeof(Kategori));
        kategoriDizisi[kategoriSayisi++] = k2;

        // Kitap Ekleme kismi
        Kitap b1 = KitapOlustur("Dune", "Frank Herbert", 101, 450.0, 1965);
        KitapEkle(kategoriDizisi, &kategoriSayisi, b1);

        Kitap b2 = KitapOlustur("Vakif", "Isaac Asimov", 101, 350.0, 1951);
        KitapEkle(kategoriDizisi, &kategoriSayisi, b2);

        Kitap b3 = KitapOlustur("Nutuk", "M.K. Ataturk", 102, 250.0, 1927);
        KitapEkle(kategoriDizisi, &kategoriSayisi, b3);
    }

    // 2. tum Kategorileri Listeledim
    printf("\n--- Tum Kategoriler ve Kitaplar ---\n");
    TumKategorileriYazdir(kategoriDizisi, kategoriSayisi);

    // 3. Istatistik Testlerim
    printf("\n--- Istatistik Testleri ---\n");
    if(kategoriSayisi > 0) {
        printf("Bilim Kurgu Fiyat Ortalamasi: %.2f TL\n", FiyatOrtalamasiHesapla(&kategoriDizisi[0]));
        
        printf("\n-- Ortalama Ustu Kitaplar (Bilim Kurgu) --\n");
        OrtalamaUstuKitaplariListele(&kategoriDizisi[0]);
    }

    printf("\n-- Her Kategorinin En Pahali Kitabi --\n");
    EnPahaliKitaplariYazdir(kategoriDizisi, kategoriSayisi);

    // 4. Fiyt Guncelleme Testim (1960'dan eskileri 50 TL yap)
    printf("\n--- Eski Kitap Fiyat Guncelleme (1960 oncesi -> 50 TL) ---\n");
    EskiKitapFiyatGuncelle(kategoriDizisi, kategoriSayisi, 1960, 50.0);
    TumKategorileriYazdir(kategoriDizisi, kategoriSayisi);

    // 5. Verileri Dosyaya Yazdım
    printf("\n--- Veriler Dosyaya Kaydediliyor ---\n");
    DiziyiDosyayaYaz(kategoriDizisi, kategoriSayisi);

    // 6. Bellek Temizligi yaptim
    printf("--- Bellek Temizleniyor ve Cikis Yapiliyor ---\n");
    BellegiIadeEt(kategoriDizisi, kategoriSayisi);

    return 0;
}