#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int max = 0;
        int win = 0;
        for (int i = 1; i <= n; i++)
        {
            int a, b;
            scanf("%d %d", &a, &b);
            if (a <= 10 && b > max)
            {
                max = b;
                win = i;
            }
        }
        printf("%d\n", win);
    }
}