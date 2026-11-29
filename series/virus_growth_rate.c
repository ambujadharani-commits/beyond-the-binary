#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n,i;
    int term=2;

    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("%d ",term);
        term=term+i*13;
    }

    return 0;
}
