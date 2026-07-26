/**
* @file Proje1.c
* @description Kategori ve kitap yönetim sistemi fonksiyonlari
* @assignment 1. Ödev
* @date 2025
* @author Sebahittin Caglar Yilmaz - sebahittin.yilmaz@stu.fsm.edu.tr
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Proje1.h"

/*once olusturmaları hallettik hem kategori hem kitap*/

Kategori KategoriOlustur(char *ad ,unsigned short kod) {
   Kategori yeniKategori;
   /*ad icin bellek ayirma islemi*/
   yeniKategori.kategoriAdi = (char*)malloc((strlen(ad)+1)*sizeof(char));
   if (yeniKategori.kategoriAdi==NULL)
   {
         printf("Bellek ayirma hatasi!\n");
         exit(1);
   }
   strcpy(yeniKategori.kategoriAdi,ad);

   /*kıategori kodu*/
   yeniKategori.kategoriKodu=kod;
   
   /*kitaplar icin baslangic kapasitesi*/
   yeniKategori.kapasite=2;
   /*kitaplar icin bellek ayirma islemi*/
   yeniKategori.kitapSayisi=0;
   /*kitap dizisi için bellek ayirma*/
   yeniKategori.kategoriKitaplar=(Kitap*)malloc(yeniKategori.kapasite*sizeof(Kitap));
   if (yeniKategori.kategoriKitaplar==NULL)
   {
     printf("Bellek ayirma hatasi!\n");
   exit(1);

   }
   return yeniKategori;

   
}
Kitap KitapOlustur(char *ad ,char *yazar,unsigned short kod,float fiyat, int yil) {
   Kitap yeniKitap;
   /*ad icin bellek ayirma islemi*/
   yeniKitap.kitapAdi = (char*)malloc((strlen(ad)+1)*sizeof(char));
   if (yeniKitap.kitapAdi==NULL)
   {
         printf("Bellek ayirma hatasi!\n");
         exit(1);
   }
   strcpy(yeniKitap.kitapAdi,ad);

   /*yazar icin bellek ayirma islemi*/
   yeniKitap.yazar = (char*)malloc((strlen(yazar)+1)*sizeof(char));
   if (yeniKitap.yazar==NULL)
   {
         printf("Bellek ayirma hatasi!\n");
         exit(1);
   }
   strcpy(yeniKitap.yazar,yazar);
   /*kategori kodu*/
   yeniKitap.kategoriKodu=kod;
   /*fiyat*/
   yeniKitap.fiyat=fiyat;
   /*basim yili*/
   yeniKitap.basimYili=yil;


   return yeniKitap;
}

/*yonetim*/
void KitapEkle(Kategori *kategoriDizi,int *kategoriSayisi,Kitap yeniKitap){

         for (size_t i = 0; i < *kategoriSayisi; i++)
         {
          if(kategoriDizi[i].kategoriKodu==yeniKitap.kategoriKodu){

            /*kapasite kontrol*/
            
              if (kategoriDizi[i].kitapSayisi==kategoriDizi[i].kapasite)
              {
              kategoriDizi[i].kapasite *=2;
                   Kitap *tmp = (Kitap *)realloc(kategoriDizi[i].kategoriKitaplar,
                    kategoriDizi[i].kapasite * sizeof(Kitap)  
                );

              if (tmp==NULL)
              {
                printf("realloc hatasi (KitapEkle)\n");
                    exit(1);
              
              }
              kategoriDizi[i].kategoriKitaplar =tmp;
            
   
              
              

              }
                /*kitabi sona ekleme */
              kategoriDizi[i].kategoriKitaplar[kategoriDizi[i].kitapSayisi]=yeniKitap;
              kategoriDizi[i].kitapSayisi++;
              return;
              
          }
         }

         /*kategori yoksa */
         printf("Kategori yok");
         


}

/*yazdirma kisimleri*/

void KitapBilgileriniYazdir(Kitap *kitap){
/*bossa donsun*/
    if (kitap == NULL) return;

    printf("  Kitap Adi   : %s\n", kitap->kitapAdi);
     printf("  Yazar       : %s\n", kitap->yazar);
      printf("  Kategori Kod: %hu\n", kitap->kategoriKodu);
       printf("  Fiyat       : %.2f TL\n", kitap->fiyat);
        printf("  Basim Yili  : %d\n", kitap->basimYili);
   
   
}

void KategoriBilgileriniYazdir(Kategori *kategori){
/*bossa donsun*/
    if (kategori == NULL) return;

    printf("Kategori Adi   : %s\n", kategori->kategoriAdi);
     printf("Kategori Kodu  : %hu\n", kategori->kategoriKodu);
      printf("Kitap Sayisi   : %d\n", kategori->kitapSayisi);
       printf("Kapasite       : %d\n", kategori->kapasite);
   
   
}

void TumKategorileriYazdir(Kategori *kategoriDizi,int kategoriSayisi){
    for (size_t i = 0; i < kategoriSayisi; i++)
    {
         KategoriBilgileriniYazdir(&kategoriDizi[i]);
         for (size_t j = 0; j < kategoriDizi[i].kitapSayisi; j++)
         {
               KitapBilgileriniYazdir(&kategoriDizi[i].kategoriKitaplar[j]);
         }
         
    }
}

/*istatistiki veriler*/


/*fiyat ortalamalarini buluyor katagorilerden kitaplari tek tek secerek*/
float FiyatOrtalamasiHesapla(Kategori *kategori){
  if (kategori == NULL || kategori->kitapSayisi == 0)
  return 0.0f;

    float fiyatToplam = 0.0f;
   
    for (size_t i = 0; i < kategori->kitapSayisi; i++) {

        fiyatToplam += kategori->kategoriKitaplar[i].fiyat;
    }

    return fiyatToplam / kategori->kitapSayisi;
   




}
/*en pahali kitaplari yazdiriyor kategorilere gore*/
void OrtalamaUstuKitaplariListele(Kategori *kategori){
   float ortalama = FiyatOrtalamasiHesapla(kategori);
   printf("Ortalama Fiyat Ustundeki kitaplar: %.2f\n", ortalama);
   for (size_t i = 0; i < kategori->kitapSayisi; i++)
   {
     if (kategori->kategoriKitaplar[i].fiyat>ortalama)
     {
       KitapBilgileriniYazdir(&kategori->kategoriKitaplar[i]);
     }
     
   }
   



}
/*en pahalli kitabi kategoriler miçinden tek tek arayıp yazdiriyor */
void EnPahaliKitaplariYazdir(Kategori *kategoriDizi, int kategoriSayisi){
  
  for (size_t i = 0; i < kategoriSayisi; i++)
  {
   if (kategoriDizi[i].kitapSayisi == 0)
            continue;
     int fiyatTemp = 0 ;
    for (size_t j = 1; j < kategoriDizi[i].kitapSayisi; j++) {
            if (kategoriDizi[i].kategoriKitaplar[j].fiyat >kategoriDizi[i].kategoriKitaplar[fiyatTemp].fiyat)
                 {
                fiyatTemp = j;
            }
        }

    printf("\nKategori: %s icin en pahali kitap:\n",kategoriDizi[i].kategoriAdi);

        KitapBilgileriniYazdir( &kategoriDizi[i].kategoriKitaplar[fiyatTemp]
        );
   
  }
  



}
/*Girilen yila göre ondan önceki yillarin fiyatlarini girilen fiyata gore guncelliyor*/
void EskiKitapFiyatGuncelle(Kategori *kategoriDizi,int kategoriSayisi,int yil, float yeniFiyat){
 for (size_t i = 0; i < kategoriSayisi; i++)
 {
   for (size_t j = 0; j < kategoriDizi[i].kitapSayisi; j++)
   {
       if (kategoriDizi[i].kategoriKitaplar[j].basimYili < yil)
       {
          kategoriDizi[i].kategoriKitaplar[j].fiyat = yeniFiyat;
       }
   }
   
 }
 


}

/*dosyalama*/


void DiziyiDosyayaYaz(Kategori *kategoriDizi, int kategoriSayisi) {
    FILE *katFile = fopen("kategoriler.txt", "w");
    FILE *kitFile = fopen("kitaplar.txt", "w");
 // Dosyalar yoksa veya açılamıyorsa boş döndürdüm
    if (katFile == NULL || kitFile == NULL) {
        if (katFile) fclose(katFile);
          if (kitFile) fclose(kitFile);
 printf("Dosya olusturma/yazma hatasi!\n");
        return;
    }

    for (int i = 0; i < kategoriSayisi; i++) {
        fprintf(katFile, "%s,%hu\n", kategoriDizi[i].kategoriAdi,kategoriDizi[i].kategoriKodu);

        for (int j = 0; j < kategoriDizi[i].kitapSayisi; j++) {
            fprintf(kitFile, "%s,%s,%hu,%.2f,%d\n",
                    kategoriDizi[i].kategoriKitaplar[j].kitapAdi,
                    kategoriDizi[i].kategoriKitaplar[j].yazar,
                    kategoriDizi[i].kategoriKitaplar[j].kategoriKodu,
                    kategoriDizi[i].kategoriKitaplar[j].fiyat,
                    kategoriDizi[i].kategoriKitaplar[j].basimYili);
        }
    }

    fclose(katFile);
    fclose(kitFile);
}


void DosyadanDiziyeAktar(Kategori **kategoriDiziPtr, int *kategoriSayisiPtr) {
    // Dosyaları açtım
    FILE *katFile = fopen("kategoriler.txt", "r");
    FILE *kitFile = fopen("kitaplar.txt", "r");

    // Dosyalar yoksa veya açılamıyorsa boş döndürdüm
    if (katFile == NULL || kitFile == NULL) {
        if (katFile) fclose(katFile);
        if (kitFile) fclose(kitFile);

        *kategoriDiziPtr = NULL;

        *kategoriSayisiPtr = 0;
        return;


    }
    // Kategorileri okudum
    Kategori *kategoriDizi = NULL;
    int kategoriSayisi = 0;

    char kategoriAdi[100];
    unsigned short kategoriKodu;

    // Kategorileri okutturdum iki parametre oldugundan 2 okuma yapmasini sagladim
    while (fscanf(katFile, "%[^,],%hu\n", kategoriAdi, &kategoriKodu) == 2) {
        Kategori yeniKategori = KategoriOlustur(kategoriAdi, kategoriKodu);

        kategoriDizi = realloc(kategoriDizi, (kategoriSayisi + 1) * sizeof(Kategori));
        if (kategoriDizi == NULL) {
            printf("Bellek hatasi!\n");
            exit(1);
        }

        kategoriDizi[kategoriSayisi++] = yeniKategori;
    }

    // Kitaplari okuttrdum
    char kitapAdi[100], yazarAdi[100];
    unsigned short kitapKategoriKodu;
    float fiyat;
    int basimYili;
     /*tam okuma yapmasini sagladim*/
    while (fscanf(kitFile, "%[^,],%[^,],%hu,%f,%d\n",kitapAdi, yazarAdi,&kitapKategoriKodu, &fiyat, &basimYili) == 5) {

        Kitap yeniKitap = KitapOlustur(
            kitapAdi,
            yazarAdi,
            kitapKategoriKodu,
            fiyat,
            basimYili
        );

        KitapEkle(kategoriDizi, &kategoriSayisi, yeniKitap);

    }

        fclose(katFile);

        fclose(kitFile);

    *kategoriDiziPtr = kategoriDizi;

    *kategoriSayisiPtr = kategoriSayisi;
      


}



/*bellek iade etme islemini burada yaptirfim*/
void BellegiIadeEt(Kategori *kategoriDizi, int kategoriSayisi) {
    if (kategoriDizi == NULL) return;

    for (int i = 0; i < kategoriSayisi; i++) {
        for (int j = 0; j < kategoriDizi[i].kitapSayisi; j++) {

            free(kategoriDizi[i].kategoriKitaplar[j].kitapAdi);

            free(kategoriDizi[i].kategoriKitaplar[j].yazar);

        }

        free(kategoriDizi[i].kategoriKitaplar);

         free(kategoriDizi[i].kategoriAdi);
    }

    free(kategoriDizi);
}
