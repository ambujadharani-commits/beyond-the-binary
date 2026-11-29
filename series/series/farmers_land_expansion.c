#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int i,n;
    int term=4;

    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("%d ",term);
        term=term+i*i;
    }

    return 0;
}
