#include <stdio.h>
#include <limits.h>

int main()
{
    int n , res;
    scanf("%d" , &n);
    int a[n];
    for(int i=0;i<n;++i){
        scanf("%d" , &a[i]);
    }
    int max=INT_MIN;
    int maxIndex,minIndex;
    int min = INT_MAX;
    for(int i=0;i<n;++i){
        if(a[i]>max){
            max=a[i];
            maxIndex=i;
        }
    }
    for(int i=0;i<n;++i){
        if(a[i]<=min){
            min=a[i];
            minIndex=i;
        }
    }
    int num1 = maxIndex-0;
    int num2 = (n-1) - minIndex;
    
    if(maxIndex>minIndex){
        res=num1+num2-1;
    }
    else{
        res=num1+num2;
    }
    printf("%d" , res);

    return 0;
}
