#include <stdio.h>

float hitungBmi(float berat, float tinggi) {
    tinggi = tinggi / 100.00;
    return berat / (tinggi * tinggi);
}

float hitungBmrLakilaki(float berat, float tinggi, int umur){
    return 88.362 + (13.397 * berat) + (4.799 * tinggi) - (5.677 * umur);
}

float hitungBmrPerempuan(float berat, float tinggi, int umur){
    return 655 + (9.6 * berat) + (1.8 * tinggi) - (4.7 * umur);
}

float hitungKalori(float bmr, float indeksAktivitas){
    return bmr * indeksAktivitas;
}

void program(float bmi, float kalori){
        if(bmi < 18.5){
        kalori += kalori * 10/100;
        printf("Kekurangan berat badan (disarankan bulking)\n");
        printf("Kurangi aktivitas fisik dan perbanyak porsi makan\n");
        printf("Ini porsi makro nutrien harian, telah disesuaikan dengan program bulking\n");
    } else if(bmi >= 25.0){
        kalori -= kalori * 10/100;
        printf("Kelebihan berat badan (disarankan diet)\n");
        printf("Kurangi porsi makan dan tingkatkan aktivitas fisik\n");
        printf("Ini porsi makro nutrien harian, telah disesuaikan dengan program diet\n");
    } else {
        kalori = kalori;
        printf("Berat badan ideal\n");
        printf("Pertahankan porsi makan dan aktivitas fisik\n");
        printf("Ini porsi makro nutrien harian, telah disesuaikan dengan program pemeliharaan berat badan\n");
    }
}

float jenisIndeksAktivitas(int aktivitas){
    float indeksAktivitas;
       do {
        printf("Masukkan aktivitas (1 - 5): ");
        if (scanf("%d", &aktivitas) != 1) {
            while (getchar() != '\n');
            aktivitas = 0;
        }
        if (aktivitas == 1) {
            return indeksAktivitas = 1.2;
        } else if (aktivitas == 2) {
            return indeksAktivitas = 1.375;
        } else if (aktivitas == 3) {
            return indeksAktivitas = 1.55;
        } else if (aktivitas == 4) {
            return indeksAktivitas = 1.725;
        } else if (aktivitas == 5) {
            return indeksAktivitas = 1.9;

        } else {
            printf("Aktivitas tidak valid! ");
        }
    } while (aktivitas < 1 || aktivitas > 5);
}

char jenisKelamin(char kelamin){
     do {
        printf("Masukkan jenis kelamin Laki-laki(L) atau Perempuan(P): ");
        scanf(" %c", &kelamin);
        if (kelamin != 'L' && kelamin != 'P') {
            printf("Kelamin tidak valid!\n");
        }
    } while (kelamin != 'L' && kelamin != 'P');
    return kelamin;
}

float hitungKaloriKelamin(char kelamin, float berat, float tinggi, float indeksAktivitas, int umur){
    float bmr, kalori;
     if(kelamin == 'L'){
        bmr = hitungBmrLakilaki(berat, tinggi, umur);
        kalori = hitungKalori(bmr, indeksAktivitas);
        return kalori;
    } else {
        bmr = hitungBmrPerempuan(berat, tinggi, umur);
        kalori = hitungKalori(bmr, indeksAktivitas);
        return kalori;
    }

}

void makroNutrien(float kalori, float bmi){
    float karbo = (kalori * 60 / 100) / 4;
    float protein = (kalori * 15 / 100) / 4;
    float lemak = (kalori * 25 / 100) / 9;
    printf("Karbohidrat harian: %.2f gram\n", karbo);
    printf("Protein harian: %.2f gram\n", protein);
    printf("Lemak harian: %.2f gram\n", lemak);
    if(bmi < 18.5 || bmi >= 25.0){
        printf("Periksa kembali porsi makro nutrien harian setelah 2 minggu, apakah ada perubahan\n");
    }
}

void kegiatan(){
    printf("jenis aktivitas\n");
    printf("1. sangat ringan (tidak pernah olahraga)\n");
    printf("2. ringan (olahraga ringan 1 - 3 kali seminggu)\n");
    printf("3. sedang (olahraga sedang 3 - 5 kali seminggu)\n");
    printf("4. berat (olahraga berat 6 - 7 kali seminggu)\n");
    printf("5. sangat berat (latihan fisik berat 2 kali sehari)\n");
}

struct Data {
    float berat;
    float tinggi;
    int umur;
    int aktivitas;
    char kelamin;
};

int Batas(int n){
      do {
        scanf("%d", &n);
        if (n <= 0){
            printf("Tidak valid, Masukkan kembali nilai(lebih dari 0): ");
        }
    } while (n <= 0);
    return n;
}

float Batasan(float m){
      do {
        scanf("%f", &m);
        if (m <= 0){
            printf("Tidak valid, Masukkan kembali nilai(lebih dari 0): ");
        }
    } while (m <= 0);
    return m;
}

void kategoriBmi(float bmi){
    if(bmi < 18.5){
        printf("Kategori: kurus\n");
    } else if(bmi >= 18.5 && bmi < 25.0){
        printf("Kategori: normal\n");
    } else if(bmi >= 25.0 && bmi < 30.0){
        printf("Kategori: gemuk\n");
    } else {
        printf("Kategori: obesititas\n");
    }
}

int main() {
    float berat, tinggi, indeksAktivitas, bmi, bmr, kalori, totalKalori = 0, totalBmi = 0;
    float ratarataKalori, ratarataBmi;
    int umur, aktivitas;
    char kelamin;
    int n;
    printf("Masukkan jumlah individu: ");
    n = Batas(n);
    struct Data individu[n];
    float DataKalori[n];
    float DataBmi[n];
    printf("\n");
    for(int i = 0; i < n; i++){
        printf("Individu ke-%d\n", i + 1);
        printf("Masukkan berat badan (kg): ");
        individu[i].berat = Batasan(berat);
        printf("Masukkan tinggi badan (cm): ");
        individu[i].tinggi = Batasan(tinggi);
        printf("Masukkan umur (tahun): ");
        individu[i].umur = Batas(umur);
        kelamin = jenisKelamin(kelamin);
        individu[i].kelamin = kelamin;
        kegiatan();
        indeksAktivitas = jenisIndeksAktivitas(aktivitas);
        individu[i].aktivitas = indeksAktivitas;
        printf("Hasil:\n");
        bmi = hitungBmi(individu[i].berat, individu[i].tinggi); 
        printf("BMI individu ke-%d: %.2f\n", i + 1, bmi);
        kategoriBmi(bmi);
        kalori = hitungKaloriKelamin(individu[i].kelamin, individu[i].berat, individu[i].tinggi, individu[i].aktivitas, individu[i].umur);
        printf("Kalori harian individu ke-%d: %.2f\n", i + 1, kalori);
        program(bmi, kalori);
        makroNutrien(kalori, bmi);
        printf("\n");
        DataKalori[i] = kalori;
        DataBmi[i] = bmi;
        totalKalori += kalori;
        totalBmi += bmi;
    }
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(DataKalori[j] > DataKalori[j + 1]){
                float tempKalori = DataKalori[j];
                DataKalori[j] = DataKalori[j + 1];
                DataKalori[j + 1] = tempKalori;
            }
        }
    }
    printf("Data kalori telah diurutkan dari yang terkecil ke yang terbesar: ");
    for(int i = 0; i < n; i++){
        printf("[%.2f] ", DataKalori[i]);
    }
    printf("\n");
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(DataBmi[j] > DataBmi[j + 1]){
                float tempBmi = DataBmi[j];
                DataBmi[j] = DataBmi[j + 1];
                DataBmi[j + 1] = tempBmi;
            }
        }
    }
    printf("Data BMI telah diurutkan dari yang terkecil ke yang terbesar: ");
    for(int i = 0; i < n; i++){
        printf("[%.2f] ", DataBmi[i]);
    }
    printf("\n");
    printf("Kalori terkecil dan terbesar: %.2f dan %.2f\n", DataKalori[0], DataKalori[n - 1]);
    printf("BMI terkecil dan terbesar: %.2f dan %.2f\n", DataBmi[0], DataBmi[n - 1]);
    ratarataKalori = totalKalori / n;
    ratarataBmi = totalBmi / n;
    printf("Rata-rata kalori: %.2f\n", ratarataKalori);
    printf("Rata-rata BMI: %.2f\n", ratarataBmi);
    if(ratarataBmi < 18.5){
        printf("Rata-rata individu kekurangan berat badan\n");
    } else if(ratarataBmi >= 25.0){
        printf("Rata-rata individu kelebihan berat badan\n");
    } else {
        printf("Rata-rata individu memiliki berat badan ideal\n");
    }
    printf("Terima kasih telah menggunakan program ini!\n");

    return 0;
}
