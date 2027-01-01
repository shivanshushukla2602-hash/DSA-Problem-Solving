#include <string.h>
#include <stdio.h>

int main()
{
    char str[100];
    scanf("%s" , str);
    int length = strlen(str);
    int count=0;
    for(int i=0;i<length-1;++i){
        if(str[i]==str[i+1]){
            count++;
            if(count==6){
               printf("YES");
               return 0;
            }
        }
        else{
            count=0;
        }
    }
    printf("NO");
    

    return 0;
}
