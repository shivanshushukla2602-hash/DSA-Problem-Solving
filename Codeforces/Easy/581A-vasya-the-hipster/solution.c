#include <stdio.h>

int main()
{
    int a,b,min,max;
    scanf("%d %d" , &a,&b);
    if(a>b){
        min=b;
        max=a;
    }
    else{
        min=a;
        max=b;
    }
    int daysDiffSocks = min;
    int daysSameSocks = (max-min)/2;
    printf("%d %d" , daysDiffSocks , daysSameSocks);

    return 0;
}
