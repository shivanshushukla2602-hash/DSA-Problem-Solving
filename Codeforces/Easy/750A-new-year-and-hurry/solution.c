#include <stdio.h>

int main()
{
    int n;
    scanf("%d" , &n);
    int k;
    scanf("%d" , &k);
    int timeSum=0;
    int count =0;
    for(int i=1; ;++i){
        timeSum=timeSum+i*5;
        if(240-timeSum>=k && count<n){
            count++;
        }
        else{
            break;
        }
    }
    printf("%d" , count);
    
    return 0;
}
