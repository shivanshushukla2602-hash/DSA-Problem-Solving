#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    int n,sum;
    for(int i=1;i<=t;++i){
        scanf("%d" , &n);
        sum=n/10+n%10;
        printf("%d\n" , sum);
    }

    return 0;
}
