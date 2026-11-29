#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a,r,n,i;
    scanf("%d %d %d",&a,&r,&n);

    for(i=1;i<=n;i++)
    {
        printf("%.0f ",a*pow(r,i-1));
    }

    return 0;
}
