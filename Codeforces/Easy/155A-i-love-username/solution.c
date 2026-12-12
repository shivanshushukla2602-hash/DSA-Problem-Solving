#include <stdio.h>

int main()
{
    int n;
    scanf("%d" , &n);
    int ar[n];
    for(int i=0;i<n;++i){
        scanf("%d" , &ar[i]);
    }
    int flag;
    int count=0;
    int minCount=0;
    int maxCount=0;
    for(int i=n-1;i>=1;--i){
        flag=0;
        maxCount=0;
        minCount=0;
        for(int j=0;j<i;++j){
            if(ar[i]>ar[j]){
                maxCount++;
            }
        }
        
        if(maxCount==i){
            flag=1;
        }
        
        if(flag==0){
            for(int j=0;j<i;++j){
               if(ar[i]<ar[j]){
                  minCount++;
               }
            }
            if(minCount==i){
               flag=1;
            }
        }
        if(flag){
            count++;
        }
    }
    printf("%d" , count);
    
    return 0;
}
