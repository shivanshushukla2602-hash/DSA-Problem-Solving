#include <stdio.h>

char toUpperCase(char ch){
    if(ch>='a' && ch<='z'){
        return ch-32;
    }
    return ch;
}
int main()
{
    int t;
    scanf("%d" , &t);
    char str[t][4];
    for(int i=0;i<t;++i){
        scanf("%s" , str[i]);
        for(int j=0;j<3;++j){
            str[i][j]=toUpperCase(str[i][j]);
        }
        if(str[i][0]=='Y' && str[i][1]=='E' && str[i][2]=='S'){
           printf("YES\n");
        }
        else{
           printf("NO\n");
        }
    }
    

    return 0;
}
