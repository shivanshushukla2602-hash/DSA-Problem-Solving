#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    int k,count=0;
    int a[1000];
    int i=1;
    int j=0;
    while(1){
        if(i%3!=0 && i%10!=3){
            a[j]=i;
            j++;
            count++;
            if(count==1000){
                break;
            }
        }
        i++; 
    }
    for(int i=1;i<=t;++i){
        scanf("%d" , &k);
        printf("%d\n" , a[k-1]);
    }

    return 0;
}
