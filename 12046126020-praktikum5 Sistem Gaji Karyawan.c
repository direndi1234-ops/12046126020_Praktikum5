/*
 *program :Sistem Hitung Gaji Karyawan
 *nama    :RENDI MUHAMMAD PADILLAH
 *nim     :12046126020
 *kelas   :SISTEM INFORMASI TK 1 26-A
 *tanggal :25-11-2026
 *dekripsi :
 */
 
 #include <stdio.h>

 // Prototipe fungsi
 float hitungTunjangan(float gaji_pokok);
 float hitungLembur(int jam);
 float hitungGajiTotal(float gaji_pokok, float tunjangan, float lembur);

int main() {
    float gaji_pokok;
    int jam_lembur;

    printf("=== SISTEM PENGGAJIAN KARYAWAN ===\n");
    printf("Masukan gaji pokok (Rp) : ");
    scanf("%f", &gaji_pokok);
    printf("Masukan jam lembur      : ");
    scanf("%d", &jam_lembur);

    // Panggil fungsi-fungsi
    float tunjangan = hitungTunjangan(gaji_pokok);
    float upah_lembur = hitungLembur(jam_lembur);
    float total = hitungGajiTotal(gaji_pokok, tunjangan, upah_lembur);

    // Tampilkan rincian gaji
    printf("\n=== RICIAN GAJI ===\n");
    printf("Gaji Pokok  : Rp %.2f\n", gaji_pokok);
    printf("Tunjangan   : Rp %.2f\n", tunjangan);
    printf("Upah lembur : Rp %.2f\n", upah_lembur);
    printf("---------------------------\n");
    return 0;
}

float hitungTunjangan(float gaji_pokok) {
    return gaji_pokok * 0.10;
}

float hitungLembur(int jam) {
    return jam * 25000.0;
}

float hitungGajiTotal(float gaji_pokok, float tunjangan, float lembur) {
    return gaji_pokok + tunjangan + lembur;
}