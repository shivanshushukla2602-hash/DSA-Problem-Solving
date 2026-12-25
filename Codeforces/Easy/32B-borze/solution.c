#include <stdio.h>
#include <string.h>

int main()
{
    char str[201];
    scanf("%s" , str);
    int length = strlen(str);
    for(int i=0;i<length;++i){
        if(str[i] == '-'){
            if(str[i+1] == '-'){
                printf("2");
                i++;
            }
            else{
                printf("1");
                i++;
            }
        }
        else{
            printf("0");
        }
    }

    return 0;
}
