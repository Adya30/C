#include<stdio.h>

int main()
{
    char cc;
    char c;
    
    printf("Halo\n");
    printf("1 karakter saja : "); scanf("%c", &cc);
    printf("%c\n", cc);
    
    printf("1 karakter saja ke-2 : "); scanf("%d", &c);
    printf("%d\n", c);
    
    int x=5;
    int y=8;
    
    printf("Ini nilai x+y : %d \n", x+y);
    printf("Ini nilai x-y : %d \n", x-y);
    printf("Ini nilai x*y : %d \n", x*y);
    printf("ini nilai x/y : %d \n", x/y);
    printf("Ini nilai y/x : %d \n", y/x);
    printf("Ini nilai x mod y : %d \n", x%y);
    
    float a=5, b=5;
    printf("Ini nilai a/b : %5.2f \n", a/b);
    printf("Ini nilai b/a : %5.2f \n", b/a);
    
    int TRUE=1;
    int FALSE=0;
    
    printf("Ini nilai TRUE AND TRUE : %d\n", TRUE && TRUE);
    printf("Ini nilai TRUE OR FALSE : %d\n", TRUE || FALSE);
    printf("Ini nilai FALSE AND TRUE : %d\n", FALSE && TRUE);
    printf("Ini nilai FALSE OR FALSE : %d\n", FALSE || FALSE);
    printf("Ini nilai NOT TRUE : %d\n", !TRUE);
    printf("Ini nilai NOT FALSE : %d\n", !FALSE);
    
    
    return 0;
}