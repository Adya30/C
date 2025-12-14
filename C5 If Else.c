#include<stdio.h>

int main()
{
    int a;
    
    printf("IF satu class");
    printf("Ketikkan nilai integer : ");
    scanf("%d", &a);
    
    if(a>0)
    {
        printf("Nilai a positif %d \n", a);
    }
    else if(a==0)
    {
        printf("Nilai Nol %d \n", a);
    }
    else
    {
        printf("Nilai a negatif %d \n", a);
    }
        
    return 0;
}