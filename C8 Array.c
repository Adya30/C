#include<stdio.h>

int main()
{
    // int Tab [5] = {1,2,3,4,5};
    // float TabX[3] = {1.5,3.5e2,9.99};
    // char Tabchar[4] = {'1','2','@','Z'};
    
    // int i;
    
    // for(i=0; i<5; i++)
    // {
    //     printf("Tab[%d]= %d",i, Tab[i]);
    // }
    // printf("\n");
    
    int Tab [5];
    int i;
    
    for(i=0; i<5; i++)
    {
        scanf("%d", &Tab[i]);
    }
    
    for(i=0; i<5; i++)
    {
        printf("Tab[%d]= %d ;", i, Tab[i]);
    }
    printf("\n");
    
    return 0;
}