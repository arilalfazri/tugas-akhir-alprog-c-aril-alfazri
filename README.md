# Kalkulator Program diet, bulking, ideal berdasarkan nilai BMI dan BMR
**Nama:** Aril Alfazri  
**Kelas:** 1B  

## Ringkasan Masalah
Banyak individu yang tidak mengetahui berat badan ideal dan porsi makro nutrien hariannya. Banyak orang melakukan diet atau *bulking* tanpa mengetahui batasan porsi makro nutrien harian, yang nantinya dapat berakibat buruk pada kesehatan.

## Calon Pengguna
Seluruh masyarakat umum / manusia dengan kondisi fisik normal.

## Solusi
Program menghitung nilai BMI untuk mengetahui kondisi berat badan dan menghitung kebutuhan kalori harian (BMR). Kombinasi keduanya akan menyarankan pengguna untuk melakukan diet, *bulking*, atau mempertahankan berat badannya berdasarkan perhitungan matematis.

## Batasan
Program tidak dapat digunakan untuk atlet maraton, *bodybuilder*, orang dengan kebutuhan khusus/disabilitas, pengidap penyakit serius, ibu hamil, dan anak di bawah usia 6 tahun.

## Daftar Fitur dan Pemetaan Konsep
* **Lokasi Berkas Utama:** `src/main.c` (berada di dalam subfolder `src` pada folder utama `Tugas Akhir Algoritma Pemrograman Dasar 2026`).
* **Fungsi (`src/main.c`):** Seluruh fungsi didefinisikan di luar fungsi `main()` dan dipanggil di dalam `main()`, yaitu:
  * `float hitungBmi(float berat, float tinggi)`
  * `float hitungBmrLakilaki(float berat, float tinggi, int umur)`
  * `float hitungBmrPerempuan(float berat, float tinggi, int umur)`
  * `float hitungKalori(float bmr, float indeksAktivitas)`
  * `void program(float bmi, float kalori)`
  * `float jenisIndeksAktivitas(int aktivitas)`
  * `char jenisKelamin(char kelamin)`
  * `float hitungKaloriKelamin(char kelamin, float berat, float tinggi, float indeksAktivitas, int umur)`
  * `void makroNutrien(float kalori, float bmi)`
  * `void kegiatan()`
  * `int Batas(int n)`
  * `float Batasan(float m)`
  * `void kategoriBmi(float bmi)`
* **Array of Struct (`src/main.c` - di dalam `struct Data` & `main()`):** `struct Data individu[]` digunakan untuk menyimpan kumpulan data pengguna, yang terdiri dari 5 atribut (*field*): `berat` dan `tinggi` (tipe `float`), `umur` dan `aktivitas` (tipe `int`), serta `kelamin` (tipe `char`).
* **Sorting (`src/main.c` - di dalam `main()`):** Mengurutkan data array kalori dan BMI dari nilai terkecil ke terbesar menggunakan perulangan bersarang (*Bubble Sort*) langsung di dalam fungsi `main()`.
* **Searching (`src/main.c` - di dalam `main()`):** Mencari dan menampilkan nilai kalori serta BMI terkecil dan terbesar. Karena data sudah terurut (*sorted*), pencarian dilakukan langsung di dalam `main()` dengan mengambil indeks ke-`0` (nilai terkecil) dan indeks ke-`jumlah individu - 1` (nilai terbesar).

## Compiler / Lingkungan Pengujian
* **Sistem Operasi:** Windows 11 (64-bit)
* **Compiler:** GCC (MinGW-w64 / TDM-GCC)
* **Code Editor / IDE:** Visual Studio Code

## Perintah Kompilasi
Buka terminal pada folder utama proyek, lalu jalankan perintah berikut:
```bash
cd src
gcc main.c -o main.exe
```

## Cara Menjalankan
Setelah proses kompilasi berhasil, jalankan program melalui terminal dengan perintah:
```bash
./main.exe
```

## Contoh Penggunaan
```text
Masukkan jumlah individu: 1
Individu ke-1
Masukkan berat badan (kg): 52
Masukkan tinggi badan (cm): 164
Masukkan umur (tahun): 18
Masukkan jenis kelamin (L) atau (P): L
jenis aktivitas
1. sangat ringan (tidak pernah olahraga)
2. ringan (olahraga ringan 1 - 3 kali seminggu)
3. sedang (olahraga sedang 3 - 5 kali seminggu)
4. berat (olahraga berat 6 - 7 kali seminggu)
5. sangat berat (latihan fisik berat 2 kali sehari)
Masukkan aktivitas (1 - 5): 2
Hasil:
BMI: 19.33
Kategori: normal
Kalori harian: 1469.86
Porsi makro nutrien harian
Karbohidrat: 220.48 gr
Protein: 55.12 gr
Lemak: 40.83 gr
Data kalori: 1469.86 
Data BMI: 19.33 
Kalori terkecil dan terbesar: 1469.86 dan 1469.86
BMI terkecil dan terbesar: 19.33 dan 19.33
Rata-rata kalori: 1469.86
Rata-rata BMI: 19.33
Rata-rata individu ideal
```

## Dokumen Proyek
* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program](docs/rancangan.pdf)
* [Laporan Tugas Akhir](docs/laporan.pdf)
* [Hasil Pengujian](docs/pengujian.pdf)
* [Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## Link Video Presentasi
* [Tonton Video Presentasi di Instagram](https://www.instagram.com/reel/Dgj4ZubKC1H/?jplx=ZjQ3NXhpcWNudDFy)

## Keterbatasan Program
* Program tidak dapat memperhitungkan BMI dan BMR untuk atlet maraton, *bodybuilder*, penyandang disabilitas/berkebutuhan khusus, pengidap penyakit serius, ibu hamil, dan anak di bawah usia 6 tahun.
* Data pengguna hanya disimpan sementara di memori (RAM) menggunakan *array of struct* selama program berjalan dan akan hilang setelah program ditutup.

## Sumber Pustaka / Kode yang Digunakan
* `<stdio.h>` (Pustaka standar bahasa C untuk operasi input dan output).
