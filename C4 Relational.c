#include<stdio.h>

int main()
{
    int x=5;
    int y=8;
    
    printf("Hasil X < Y     : %d\n", x<y);
    printf("Hasil X > Y     : %d\n", x>y);
    printf("Hasil X <= Y    : %d\n", x<=y);
    printf("Hasil X >= Y    : %d\n", x>=y);
    printf("Hasil X == Y    : %d\n", x<y);
    printf("Hasil X != Y    : %d\n", x!=y);
    printf("Hasil X == X    : %d\n", x==x);
    printf("Hasil X != X    : %d\n", x!=x);
    // printf("Hasil X < Y     : %d\n", x<y);
    
    int uang=5000;
    int hujan=0;
    
    printf("uang>5000 dan tidak hujan : %d\n", (uang>5000) && (!hujan));
    
    uang=6000;
    hujan=1;
    printf("uang>5000 dan tidak hujan : %d\n", (uang>5000) && (!hujan));
    
    
    return 0;
}