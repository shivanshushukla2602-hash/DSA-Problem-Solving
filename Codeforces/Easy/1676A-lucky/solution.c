#include <stdio.h>
#include <limits.h>

int main()
{
    int t;
    scanf("%d" , &t);
    char str[t][7];
    for(int i=0;i<t;++i){
        scanf("%s" , str[i]);
    }
    for(int i=0;i<t;++i){
        int leftSum=str[i][0]+str[i][1]+str[i][2];
        int rightSum=str[i][3]+str[i][4]+str[i][5];
        if(rightSum == leftSum){
            printf("yes\n");
        }
        else{
            printf("no\n");
        }
    }
    
    return 0;
}
