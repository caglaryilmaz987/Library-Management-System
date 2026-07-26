/**
* @file Proje1.h
* @description Kategori ve kitap yönetim sistemi
* @assignment 1. Ödev
* @date 2025
* @author Sebahittin Caglar Yilmaz - sebahittin.yilmaz@stu.fsm.edu.tr
*/

#ifndef PROJE1_H
#define PROJE1_H

#include <stdio.h>

/*Kştap */
typedef struct {
    char *kitapAdi;
    char *yazar;
    unsigned short int kategoriKodu;
    float fiyat;
    int basimYili;
} Kitap;

/*Kategori */
typedef struct {
    char *kategoriAdi;
    unsigned short int kategoriKodu;
    Kitap *kategoriKitaplar;
    int kitapSayisi;
    int kapasite;
} Kategori;

/*olusturma */
Kategori KategoriOlustur(char *ad, unsigned short kod);
Kitap KitapOlustur(char *ad, char *yazar,unsigned short kod,float fiyat, int yil);

/*Dizi yonetimi */
void KitapEkle(Kategori *kategoriDizi,int *kategoriSayisi,Kitap yeniKitap);

/*Yazdirma */
void KitapBilgileriniYazdir(Kitap *kitap);
void KategoriBilgileriniYazdir(Kategori *kategori);
void TumKategorileriYazdir(Kategori *kategoriDizi,int kategoriSayisi);

/*Istatistik*/
float FiyatOrtalamasiHesapla(Kategori *kategori);
void OrtalamaUstuKitaplariListele(Kategori *kategori);
void EnPahaliKitaplariYazdir(Kategori *kategoriDizi, int kategoriSayisi);
void EskiKitapFiyatGuncelle(Kategori *kategoriDizi,int kategoriSayisi,int yil, float yeniFiyat);

/* dosyalama  */
void DiziyiDosyayaYaz(Kategori *kategoriDizi,int kategoriSayisi);
void DosyadanDiziyeAktar(Kategori **kategoriDiziPtr,int *kategoriSayisiPtr);
/*bellek iade*/
void BellegiIadeEt(Kategori *kategoriDizi, int kategoriSayisi);
#endif

