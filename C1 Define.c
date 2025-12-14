#include<stdio.h>
#define FALSE 0 
#define NOL 0 
#define SATU 1 
#define pi 3,1415

int main()
{
    float f = 0.555;
    float x = 1.5E3;
    
    printf("Ini nilai f : %f \n", f);
    printf("Ini nilai f : %5.2f \n", f);
    printf("Ini nilai x : %10.2f \n", x);
    
    char c = 65;
    char c1;
    
    printf("Karakter = %c\n", c);
    
    c1 = 'Z';
    
    printf("Karakter = %c\n", c1);
    printf("Karakter dalam kode ASCII = %d\n", c);
    printf("Karakter sebagai huruf = %c\n", c);
    printf("Karakter dalam kode ASCII = %d\n", c1);
    printf("Karakter sebagai huruf = %c\n", c1);
    
    //value
    int a;
    
    a = 5;
    printf("Ini nilai i : %d\n", a);
    a = a+1;
    printf("Sekarang nilainya a : %d\n", a);
    
    // constanta
    const int maks=3;
    const float param=2.5;
    const char cc=65;
    const char cA='A';
    
    printf("PI = %6.2f\n", pi);
    printf("NOL = %d\n", NOL);
    printf("SATU = %d\n", SATU);
    printf("FALSE = %d\n", FALSE);
    printf("maks = %d\n", maks);
    printf("param = %f\n", param);
    printf("cc = %c\n", cc);
    printf("cA = %c\n", cA);
    printf("%d\n", 3);
    printf("3\n");
    
    // input nilai
    int b;
    float y;
    
    printf("nilai integer : ");
    scanf("%d", &a);
    printf("Nilai : %d\n", a);
    
    printf("Nilai riil : ");
    scanf("%f", &x);
    printf("Nilai : %f\n", x);
    
    return 0;
}
