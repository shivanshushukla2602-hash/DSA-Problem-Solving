#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    int n,x,max;
    for(int i=1;i<=t;++i){
        scanf("%d %d" , &n,&x);
        int a[n];
        int firstDiff;
        int lastDiff;
        for(int j=0;j<n;++j){
            scanf("%d" , &a[j]);
        }
        firstDiff=a[0]-0;
        lastDiff=2*(x-a[n-1]);
        int maxDiff=0;
        for(int j=0;j<n-1;++j){
            int gap=a[j+1]-a[j];
            if(gap>maxDiff){
                maxDiff=gap;
            }
        }
        max=firstDiff;
        if(max<lastDiff){max=lastDiff;}
        if(max<maxDiff){max=maxDiff;}
        
        printf("%d\n" , max);
    }

    return 0;
}
