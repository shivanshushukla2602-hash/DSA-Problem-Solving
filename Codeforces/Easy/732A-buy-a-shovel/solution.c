#include <stdio.h>

int main()
{
    int k,r;
    scanf("%d %d" , &k,&r);
    int count=0;
    int i=1;
    while((k*i)%10!=r && (k*i)%10!=0){
        count++;
        i++;
    }
    printf("%d" , count+1);
    
    return 0;
}
