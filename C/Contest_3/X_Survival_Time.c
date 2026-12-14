#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n,x,d;
        scanf("%d %d %d",&n, &x, &d);
        int l=n/(x*5);
        int last =l+d;
        printf("%d\n", last);
        
    }
    return 0;
}