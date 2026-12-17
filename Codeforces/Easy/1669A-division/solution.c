#include <stdio.h>
#include <limits.h>

int main()
{
    int t;
    scanf("%d" , &t);
    int rating[t];
    for(int i=0;i<t;++i){
        scanf("%d" , &rating[i]);
    }
    for(int i=0;i<t;++i){
        if(rating[i]<=1399){
            printf("Division 4\n");
        }
        else if(1400<=rating[i] && rating[i]<=1599){
            printf("Division 3\n");
        }
        else if(1600<=rating[i] && rating[i]<=1899){
            printf("Division 2\n");
        }
        else{
            printf("Division 1\n");
        }
    }
    
    return 0;
}
