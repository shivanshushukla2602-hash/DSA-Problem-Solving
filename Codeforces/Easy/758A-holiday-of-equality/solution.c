#include <stdio.h>
#include <limits.h>

int main()
{
    int n;
    scanf("%d" , &n);
    int a[n];
    for(int i=0;i<n;++i){
        scanf("%d" , &a[i]);
    }
    int max=INT_MIN;
    for(int i=0;i<n;++i){
        if(max<a[i]){
            max=a[i];
        }
    }
    int sum=0;
    for(int i=0;i<n;++i){
        sum=sum+(max-a[i]);
    }
    printf("%d" , sum);

    return 0;
}
