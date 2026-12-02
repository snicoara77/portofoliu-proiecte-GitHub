#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,s=0,i;
    printf("n=");
    scanf("%d",&n);
    for (i=1;i<=1000;i++)
        s+=i;
    printf("s=%d",s);
    return 0;
}
