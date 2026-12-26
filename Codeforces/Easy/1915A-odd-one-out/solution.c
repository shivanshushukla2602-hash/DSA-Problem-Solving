#include <stdio.h>

int main()
{
    int t,a,b,c,diff;
    scanf("%d" , &t);
    for(int i=0;i<t;++i){
        scanf("%d %d %d" , &a,&b,&c);
        if(a==b){
            diff=c;
        }
        else if(a==c){
            diff=b;
        }
        else if(b==c){
            diff=a;
        }
        printf("%d\n" ,diff);
    }

    return 0;
}
