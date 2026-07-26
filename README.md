# 📚 Library Management System - C Data Structures & Memory Management

Language / Dil: **[🇬🇧 English](#-library-management-system---c-data-structures--memory-management)** | **[🇹🇷 Türkçe](#-türkçe)**

---

A high-performance command-line Library and Category Management System written in **C**. It features dynamic memory allocation (`malloc`, `realloc`, `free`), struct pointer manipulation, statistical filtering, and file I/O persistence.

Developed by **Sebahittin Çağlar Yılmaz** for the Computer Engineering Department at **Fatih Sultan Mehmet Vakıf University**.

---

## 📐 Data Structure Architecture

The system uses nested C structures with dynamic pointer management:

```c
typedef struct {
    char *kitapAdi;
    char *yazar;
    unsigned short int kategoriKodu;
    float fiyat;
    int basimYili;
} Kitap;

typedef struct {
    char *kategoriAdi;
    unsigned short int kategoriKodu;
    Kitap *kategoriKitaplar;  // Dynamic Array of Kitap
    int kitapSayisi;
    int kapasite;
} Kategori;
```

---

## 🌟 Key Features

- 📖 **Dynamic Array Resizing:** Automatically expands book arrays (`realloc`) when category capacity limits are reached.
- 📊 **Statistical Analytics:**
  - Compute average book price per category (`FiyatOrtalamasiHesapla`).
  - Filter books priced above category average (`OrtalamaUstuKitaplariListele`).
  - Identify highest-priced books across categories (`EnPahaliKitaplariYazdir`).
  - Batch update prices for legacy books by publication year (`EskiKitapFiyatGuncelle`).
- 💾 **File I/O Persistence:** Load from and dump category/book records to `kitaplar.txt` and `kategoriler.txt`.
- 🧹 **Heap Memory Safety:** Complete memory deallocation routine (`BellegiIadeEt`) avoiding memory leaks.
- 🛠️ **Makefile Support:** Automated compilation via `Makefile`.
- 📄 **Project Specification Report:** Full documentation report included in `docs/Rapor.pdf`.

---

## 🚀 How to Compile & Run

### Using GCC
```bash
gcc -o program main.c Proje1.c
./program
```

### Using Makefile
```bash
make
./program
```

---

<br/>

# 🇹🇷 Türkçe

[⬆️ Back to English](#-library-management-system---c-data-structures--memory-management)

## 📚 Kütüphane Yönetim Sistemi - C Veri Yapıları ve Bellek Yönetimi

Bu proje, **C Dili** kullanılarak geliştirilmiş, dinamik bellek yönetimi (`malloc`, `realloc`, `free`), işaretçi (pointer) kullanımı, dosya okuma/yazma ve istatistiksel filtreleme özelliklerine sahip bir kütüphane ve kategori yönetim sistemidir.

**Fatih Sultan Mehmet Vakıf Üniversitesi** Bilgisayar Mühendisliği Bölümü bünyesinde **Sebahittin Çağlar Yılmaz** tarafından geliştirilmiştir.

---

### 🌟 Öne Çıkan Özellikler

- 📖 **Dinamik Bellek Yönetimi:** Kategori ve kitap dizilerinin ihtiyaç anında otomatik büyütülmesi (`realloc`).
- 📊 **İstatistiksel Analizler:** Kategori bazlı ortalama fiyat hesabı, ortalama üstü kitapları listeleme, en pahalı kitap tespiti ve basım yılına göre toplu fiyat güncelleme.
- 💾 **Kalıcı Dosya Kaydı:** Verilerin `kitaplar.txt` ve `kategoriler.txt` dosyalarından okunması ve kaydedilmesi.
- 🧹 **Bellek Güvenliği:** Program kapanışında sızıntı yapmadan tüm heap belleğin iade edilmesi (`BellegiIadeEt`).
- 📄 **Proje Raporu:** Detaylı teknik rapor `docs/Rapor.pdf` dosyasında yer almaktadır.

---

### 📜 Lisans

Bu proje MIT lisansı altındadır.
