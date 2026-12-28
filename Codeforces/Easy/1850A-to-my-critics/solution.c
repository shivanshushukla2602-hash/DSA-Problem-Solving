#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    int a,b,c;
    for(int i=1;i<=t;++i){
        scanf("%d %d %d" , &a,&b,&c);
        if(a+b>=10){
            printf("YES\n");
        }
        else if(a+c>=10){
            printf("YES\n");
        }
        else if(c+b>=10){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }

    return 0;
}
