#include <stdio.h>

int main() {
    int jamKerja;
    int gajiPokok = 500000;
    int upahPerJam = 20000;
    int totalGaji;
    int lembur = 0;

    printf("Masukkan jumlah jam kerja: ");
    scanf("%d", &jamKerja);

    if (jamKerja < 0) {
        printf("Jam kerja tidak valid!\n");
        return 0;
    }

    if (jamKerja > 40) {
        lembur = jamKerja - 40;
        totalGaji = gajiPokok + (40 * upahPerJam) + (lembur * upahPerJam * 1.5);
    } else {
        totalGaji = gajiPokok + (jamKerja * upahPerJam);
    }

    printf("Total gaji karyawan: Rp%d\n", totalGaji);

    return 0;
}