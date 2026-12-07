#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    scanf("%d" , &n);
    char str[n][13];
    for(int i=0;i<n;++i){
        scanf("%s" , str[i]);
    }
    int sum=0;
    for(int i=0;i<n;++i){
        if(strcmp(str[i] , "Tetrahedron")==0){
            sum=sum+4;
        }
        else if(strcmp(str[i] , "Cube")==0){
            sum=sum+6;
        }
        else if(strcmp(str[i] , "Octahedron")==0){
            sum=sum+8;
        }
        else if(strcmp(str[i] , "Dodecahedron")==0){
            sum=sum+12;
        }
        else if(strcmp(str[i] , "Icosahedron")==0){
            sum=sum+20;
        }
    }
    printf("%d" , sum);
    
    return 0;
}
