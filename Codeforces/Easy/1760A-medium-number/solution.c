#include <stdio.h>

int main()
{
    int t,a,b,c;
    scanf("%d" , &t);
    int middle;
    for(int i=1;i<=t;++i){
        scanf("%d %d %d" , &a,&b,&c);
        if((a>=b && a<=c) || (a>=c && a<=b)){
            middle=a;
        }
        else if((b>=a && b<=c) || (b>=c && b<=a)){
            middle=b;
        }
        else{
            middle=c;
        }
        
        printf("%d\n" , middle);
    }

    return 0;
}
