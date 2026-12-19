#include <stdio.h>
#include <limits.h>

int main()
{
    int t,a,b,c,d;
    scanf("%d" , &t);
    int count;
    for(int i=1;i<=t;++i){
        scanf("%d %d %d %d" , &a,&b,&c,&d);
        count=0;
        if(a<b){
           count++;
        }
        if(a<c){
           count++;
        }
        if(a<d){
           count++;
        }
        printf("%d\n" , count);
    }
    
    return 0;
}
