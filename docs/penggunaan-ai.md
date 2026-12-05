## Saya hanya menggunakan ai untuk penyempurnaan penulisan README.md, itupun awalnya saya bikin sendiri tidak full ai, ai hanya mengkoreksi dan sedikit menambahkan penulisan README.md
- Sumber belajar looping, kondisi dan fungsi https://youtu.be/7PVa6TmkHk0?si=unodl_viMwMPMba3 
- Sumber belajar struktur https://youtu.be/M6jr_0NceAU?si=xOZRNZW3QGJv7pTS
- Sumber belajar sorting dan searching https://youtu.be/eTJsMWIAslk?si=WKpg_qCUWcMemrjl
- Tutorial cara penggunaan git dan git hub https://youtu.be/u0zqtYU-rJA?si=J3gWJ2nuKxwWi-H6
- Tutorial cara menghubungkan vs code ke git hub https://youtu.be/RRxCU73SQSY?si=w8XyiprL9qYP1VrZ
- Saya juga konsultasi ke adrian terkait vs code yang eror dan cara pembuatan file git hub sekaligus cara upload nya.


## Saya menggunakan ai pada pengeditan README.md
## ini format README.md buatan saya :
# Aril Alfazri 1B

## Ringkasan masalah : 
Banyak individu yang tidak mengetahui berat badan ideal dan porsi makro nutrien hariannya, banyak yang diet atau bulking tanpa mengetahui batasan porsi makro nutrien hariannya yang nantinya akan berakibat pada kesehatan.
## Calon pengguna : 
Seluruh manusia normal.
## Solusi : 
Program menghitung nilai bmi untuk mengetahui kondisi beratb badan dan menghitung kebutuhan kalori harian yang dimana kombinasi keduanya akan menyarankan pengguna untuk diet, bulking atau mempertahankan berat badannya dengan perhitungan matematis.
## Batasan : 
Program tidak bisa digunakan untuk atlet marathon, body builder, orang dengan kebutuhan khusus, mengidap penyakit serius dan anak dibawah 6 tahun.

## Daftar fitur dan pemetaan konsep :
- Fungsi : float hitungBmi(float berat, float tinggi), float hitungBmrLakilaki(float berat, float tinggi, int umur), float hitungBmrPerempuan(float berat, float tinggi, int umur), float hitungKalori(float bmr, float indeksAktivitas), void program(float bmi, float kalori), float jenisIndeksAktivitas(int aktivitas), char jenisKelamin(char kelamin), float hitungKaloriKelamin(char kelamin, float berat, float tinggi, float indeksAktivitas, int umur), void makroNutrien(float kalori, float bmi), void kegiatan(), int Batas(int n), float Batasan(float m), void kategoriBmi(float bmi), semua fungsi berada diluar fungsi main dan dipanggil di dalam fungsi main.
- Array of struct : struct Data individu[], terdiri dari 5 array, array berat dan tinggi tipe data float, array umur dan aktivitas tipe data int, dan array kelamin tipe data char.
- Sorting : menyorting array kalori dan bmi dari nilai terkecil ke terbesar, saya tidak membuat fungsi untuk sorting.
- Searching : menampilkan nilai kalori dan bmi yang terkecil dan terbesar, saya tidak membuat fungsi untuk searching, karna sebelumnya data sudah disorting maka untuk mencari nilai terbesar dan terkecil tinggal tampilkan array indeks ke 0 dan indeks ke jumlah individu - 1.
- Lokasi fungsi/berkasnya : berkas main.c berada di dalam sub folder src yang terletak di dalam folder utama Tugas Akhir Algoritma Pemrograman Dasar 2026.

## Compiler/lingkungan pengujian :
- Sistem operasi : Windows 11(64-bit).
- Compiler : GCC (MinGW-w64 / TDM-GCC).
- Code Editor/IDE: Visual Studio Code
## Perintah kompilasi :
gcc main.c -o main.exe
## Cara menjalankan : 
./main.exe
## Contoh penggunaan :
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

## Dokumen Proyek
* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program](docs/rancangan.pdf)
* [Laporan Tugas Akhir](docs/laporan.pdf)
* [Hasil Pengujian](docs/pengujian.pdf)
* [Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## Link vidio presentasi :
https://www.instagram.com/reel/Dgj4ZubKC1H/?jplx=ZjQ3NXhpcWNudDFy

## Keterbatasan program :
- program tidak bisa memperhitungkan bmi dan bmr untuk atlet marathon, body builder, disabulitas, berkebutuhan khusus, anak dibawah usia 6 tahun, ibu hamil.
-  Data pengguna hanya disimpan di memori (RAM) menggunakan array of struct selama program berjalan dan akan hilang setelah program ditutup.
## Sumber pustaka/kode yang digunakan :
<stdio.h>
 

## Prompt saya :
memberikan gambar README buatan saya dan ketentuan README yang ada pada modul "Tolong koreksi format README ini apakah sudah sesuai dengan ketentuan"


## Hal yang ai koreksi :
Secara keseluruhan isinya sudah lengkap dan memenuhi semua poin instruksi minimum, namun ada 3 hal kecil yang sangat disarankan untuk diperbaiki agar format Markdown dan kelengkapan datanya maksimal sebelum dikumpulkan:

1. Kekurangan Judul Proyek di Bagian Paling Atas

Instruksi meminta "Judul proyek dan nama+kelas", sedangkan di bagian paling atas kamu baru menulis nama dan kelas (# Aril Alfazri 1B). Tambahkan judul proyekmu di baris pertama.

2. Koreksi Istilah Teknis & Perintah Kompilasi

• Istilah Array of Struct: Di bagian Array of struct, kamu menulis "terdiri dari 5 array...". Secara teknis, struct Data individu[] adalah 1 array of struct yang memiliki 5 atribut/field (berat, tinggi, umur, aktivitas, kelamin).
• Perintah Kompilasi: Karena README.md berada di folder utama (luar src), tambahkan cd src sebelum gcc main.c -o main.exe agar orang yang mengikuti panduanmu tidak mengalami error "No such file or directory".
• Typo kecil: Kata beratb badan, vidio, dan disabulitas sebaiknya diperbaiki.

3. Pemformatan Markdown (Agar Rapi di GitHub)

Gunakan blok kode (```) pada bagian perintah kompilasi dan contoh penggunaan, serta pastikan link video bisa diklik.


## ini format README.md saya, dikoreksi oleh ai :
# Kalkulator BMI, BMR, dan Makro Nutrien Harian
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

## saya mengubah :
Kalkulator BMI, BMR, dan Makro Nutrien Harian menjadi Kalkulator Program diet, bulking, ideal berdasarkan nilai BMI dan BMR.