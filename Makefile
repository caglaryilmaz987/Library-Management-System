
# BLM19204 / BLM22203 - Bilgisayar Programlama III
# 1. Ödev
#Sebahittin caglar yılmaz - 242421021023
# Bu Makefile, projede yer alan main.c ve Proje1.c dosyalarını derleyerek
# çalıştırılabilir bir program oluşturmak için hazırlanmıştır.
# Windows ortamında MinGW (mingw32-make) ile kullanılmaktadır.


# C derleyicisi
CC = gcc

# Derleme ayarları
# -Wall ve -Wextra uyarıları açar
# -std=c11 C11 standardını kullanır
CFLAGS = -Wall -Wextra -std=c11

# Nesne dosyaları
OBJS = main.o Proje1.o

# Oluşturulacak program
TARGET = program.exe

# Varsayılan hedef
all: $(TARGET)

# Programın oluşturulması
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# main.c dosyasının derlenmesi
main.o: main.c Proje1.h
	$(CC) $(CFLAGS) -c main.c

# Proje1.c dosyasının derlenmesi
Proje1.o: Proje1.c Proje1.h
	$(CC) $(CFLAGS) -c Proje1.c

# Derleme sırasında oluşan dosyaların silinmesi
clean:
	del /Q $(OBJS) $(TARGET)
