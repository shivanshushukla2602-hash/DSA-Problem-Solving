#include <stdio.h>
#include <ctype.h>

int main()
{
    int n;
    scanf("%d" , &n);
    char str[n+1];
    int seen[26]={0};
    scanf("%s" , str);
    int count=0;
    for(int i=0;i<n;++i){
        char c=tolower(str[i]);
        int index=c-'a';
        
        if(seen[index]==0){
            seen[index]=1;
            count++;
        }
    }
    if(count==26){
        printf("YES");
    }
    else{
        printf("NO");
    }
    
    
    return 0;
}
