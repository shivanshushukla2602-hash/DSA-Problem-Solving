#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    int res;
    for(int i=1;i<=t;++i){
        int a,b;
        scanf("%d %d" , &a,&b);
        res=0;
        int r=a%b;
        if(r!=0){
            res=b-r;
        }
        printf("%d\n" , res);
    }
    
    return 0;
}
