#include <stdio.h>

int main()
{
    int n,k,l,c,d,p,nl,np,max,min;
    scanf("%d %d %d %d %d %d %d %d" , &n,&k,&l,&c,&d,&p,&nl,&np);
    int toast_drinks = (k*l)/nl;
    int toast_slices = c*d;
    int toast_salt = p/np;
    
    max=min=toast_drinks;
    if(min>toast_slices){min=toast_slices;}
    if(max<toast_slices){max=toast_slices;}
    
    if(min>toast_salt){min=toast_salt;}
    if(max<toast_salt){max=toast_salt;}
    int res=min/n;
    
    printf("%d" , res);
    
    return 0;
}
