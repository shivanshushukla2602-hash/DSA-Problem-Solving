#include <stdio.h>

int main()
{
    int t;
    scanf("%d" , &t);
    char str[11]="codeforces";
    char ch;
    int flag;
    for(int i=0;i<t;++i){
        scanf(" %c" , &ch);
        flag=0;
        for(int j=0;j<10;++j){
            if(str[j] == ch){
                flag=1;
                break;
            }
        }
        if(flag){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }

    return 0;
}
