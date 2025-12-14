#include<stdio.h>
#include<stdlib.h> //tambahan library

int add(int a, int b)
{
    return(a+b);
}

int inkremen(int a)
{
    return(a+1);
}

int main()
{
    // sub program
    // int x=10;
    // int y=25;
    
    // printf("Hasil penjumlahan x+y = %d", add(x,y));
    // printf("Hasil penjumlahan 3+2 = %d", add(3, 2));
    
    // printf("Nilai x : %d\n", x);
    // printf("Nilai x setelah ditambah 1 : %d\n", inkremen(x));
    // printf("Nilai 5 setelah ditambah 1 : %d\n", inkremen(5));
    
    // max min 
    const int MIN=1;
    const int MAX=100;
    
    for(int i=0; i<5; i++)
        printf(" %d ", rand()%MAX + MIN);
    return 0;
}