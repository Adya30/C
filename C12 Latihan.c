#include <stdio.h>
#include <math.h>
#define PI 3.14159265359

// SOAL JARAK
// int main() 
// {
//     float v, t, s;

//     printf("Masukkan kecepatan (v): ");
//     scanf("%f", &v);

//     printf("Masukkan waktu tempuh (t): ");
//     scanf("%f", &t);

//     s = v * t;

//     printf("Jarak dari kota A ke B = %.2f\n", s);
//     return 0;
// }

// SOAL PERSEGI PANJANG
// int main() 
// {
//     float p, l, luas;

//     printf("Masukkan panjang (m): ");
//     scanf("%f", &p);

//     printf("Masukkan lebar (m): ");
//     scanf("%f", &l);

//     luas = p * l;

//     printf("Luas lantai = %.2f m2\n", luas);
//     return 0;
// }

// SOAL KUBUS
// int main() 
// {
//     float s, volume;

//     printf("Masukkan sisi kubus (cm): ");
//     scanf("%f", &s);

//     volume = s * s * s;

//     printf("Volume kubus = %.2f cm3\n", volume);
//     return 0;
// }

// SOAL GEOMETRIS
// int main() 
// {
//     int pilihan, i = 0, N;
//     float a, b, c, r, t, s;

//     printf("Berapa kali program boleh digunakan? ");
//     scanf("%d", &N);

//     while (i < N) {
//         printf("\n=== MENU PERHITUNGAN ===\n");
//         printf("1. Segitiga\n");
//         printf("2. Persegi Panjang\n");
//         printf("3. Persegi\n");
//         printf("4. Lingkaran\n");
//         printf("5. Kubus\n");
//         printf("6. Balok\n");
//         printf("Pilihan Anda: ");
//         scanf("%d", &pilihan);

//         if (pilihan < 1 || pilihan > 6) {
//             printf("Pilihan tidak valid. Program berhenti.\n");
//             break;
//         }

//         switch (pilihan) {

//         case 1:
//             printf("Masukkan alas segitiga: ");
//             scanf("%f", &a);
//             printf("Masukkan tinggi segitiga: ");
//             scanf("%f", &t);
//             printf("Masukkan sisi miring: ");
//             scanf("%f", &b);

//             printf("Luas segitiga = %.2f\n", 0.5 * a * t);
//             printf("Keliling segitiga = %.2f\n", a + b + b);
//             break;

//         case 2:
//             printf("Masukkan panjang: ");
//             scanf("%f", &a);
//             printf("Masukkan lebar: ");
//             scanf("%f", &b);

//             printf("Luas = %.2f\n", a * b);
//             printf("Keliling = %.2f\n", 2 * (a + b));
//             break;

//         case 3:
//             printf("Masukkan sisi persegi: ");
//             scanf("%f", &s);

//             printf("Luas = %.2f\n", s * s);
//             printf("Keliling = %.2f\n", 4 * s);
//             break;

//         case 4:
//             printf("Masukkan jari-jari lingkaran: ");
//             scanf("%f", &r);

//             printf("Luas = %.2f\n", PI * r * r);
//             printf("Keliling = %.2f\n", 2 * PI * r);
//             break;

//         case 5:
//             printf("Masukkan sisi kubus: ");
//             scanf("%f", &s);

//             printf("Volume = %.2f\n", s * s * s);
//             printf("Luas permukaan = %.2f\n", 6 * s * s);
//             break;

//         case 6:
//             printf("Masukkan panjang: ");
//             scanf("%f", &a);
//             printf("Masukkan lebar: ");
//             scanf("%f", &b);
//             printf("Masukkan tinggi: ");
//             scanf("%f", &t);

//             printf("Volume = %.2f\n", a * b * t);
//             printf("Luas permukaan = %.2f\n",
//                    2 * (a*b + a*t + b*t));
//             break;
//         }

//         i++;
//     }

//     printf("\nProgram selesai digunakan.\n");
//     return 0;
// }

// PERKONDISIAN
// AIR
// int main() 
// {
//     float T;

//     printf("Masukkan temperatur air (C): ");
//     scanf("%f", &T);

//     if (T < 0) {
//         printf("Air dalam keadaan BEKU\n");
//     } else if (T < 100) {
//         printf("Air dalam keadaan CAIR\n");
//     } else {
//         printf("Air dalam keadaan UAP\n");
//     }

//     return 0;
// }

// BERATBADAN
// int main() 
// {
//     int umur;
//     char jk;
//     float berat;

//     printf("Masukkan umur: ");
//     scanf("%d", &umur);

//     printf("Masukkan jenis kelamin (P/W): ");
//     scanf(" %c", &jk);

//     printf("Masukkan berat badan (kg): ");
//     scanf("%f", &berat);

//     if (umur < 18) {
//         if (berat < 30)
//             printf("Kategori: KURUS (Anak-anak)\n");
//         else if (berat <= 45)
//             printf("Kategori: IDEAL (Anak-anak)\n");
//         else if (berat <= 60)
//             printf("Kategori: GEMUK (Anak-anak)\n");
//         else
//             printf("Kategori: KEGEMUKAN (Anak-anak)\n");
//     } else {
//         if (jk == 'P' || jk == 'p') {
//             if (berat < 55)
//                 printf("Kategori: KURUS (Pria Dewasa)\n");
//             else if (berat <= 70)
//                 printf("Kategori: IDEAL (Pria Dewasa)\n");
//             else if (berat <= 85)
//                 printf("Kategori: GEMUK (Pria Dewasa)\n");
//             else
//                 printf("Kategori: KEGEMUKAN (Pria Dewasa)\n");
//         } else {
//             if (berat < 45)
//                 printf("Kategori: KURUS (Wanita Dewasa)\n");
//             else if (berat <= 60)
//                 printf("Kategori: IDEAL (Wanita Dewasa)\n");
//             else if (berat <= 75)
//                 printf("Kategori: GEMUK (Wanita Dewasa)\n");
//             else
//                 printf("Kategori: KEGEMUKAN (Wanita Dewasa)\n");
//         }
//     }

//     return 0;
// }

// BAJU
// int main() 
// {
//     float panjang, bahu;

//     printf("Masukkan panjang baju (cm): ");
//     scanf("%f", &panjang);

//     printf("Masukkan lebar bahu (cm): ");
//     scanf("%f", &bahu);

//     if (panjang <= 65 && bahu <= 42) {
//         printf("Ukuran baju: S (Small)\n");
//     } else if (panjang <= 72 && bahu <= 46) {
//         printf("Ukuran baju: M (Medium)\n");
//     } else {
//         printf("Ukuran baju: L (Large)\n");
//     }

//     return 0;
// }

// LOOPING
// int main() {
//     int i, j, n;

//     printf("Masukkan tinggi segitiga: ");
//     scanf("%d", &n);

//     for (i = 1; i <= n; i++) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }
