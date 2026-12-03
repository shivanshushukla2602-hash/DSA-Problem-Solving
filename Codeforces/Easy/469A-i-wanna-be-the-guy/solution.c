#include <stdio.h>

int main()
{
    int n,p,q,x;
    scanf("%d" , &n);
    int seen[n+1];
    for(int i=1;i<=n;++i){
        seen[i]=0;
    }
    scanf("%d" , &p);
    for(int i=0;i<p;++i){
        scanf("%d" , &x);
        seen[x]=1;
    }
    scanf("%d" , &q);
    for(int i=0;i<q;++i){
        scanf("%d" , &x);
        seen[x]=1;
    }
    int count=0;
    for(int i=1;i<=n;++i){
        if(seen[i]==0){
            printf("Oh, my keyboard!");
            return 0;
        }
    }
    printf("I become the guy.");
    

    return 0;
}
