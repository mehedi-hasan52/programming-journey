#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    // while (t--)
    {
        int a, b, c, d, e, f;
        scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &e, &f);
        int max = a;
        int mini = a;
        int sum = a + b + c;
        if (b > max)
        {
            max = b;
        }
        if (c > max)
        {
            max = c;
        }
        if (b < mini)
        {
            mini = b;
        }
        if (c < mini)
        {
            mini = c;
        }
        int x = sum - max - mini;
        int alice = max * 100 + x * 10 + mini;

        max = d;
        mini = d;
        sum = d + e + f;
        if (e > max)
        {
            max = e;
        }
        if (f > max)
        {
            max = f;
        }
        if (e < mini)
        {
            mini = e;
        }
        if (f < mini)
        {
            mini = f;
        }
        d = sum - max - mini;
        int bob = max * 100 + d * 10 + mini;
        if (alice > bob)
        {
            printf("Alice\n");
        }
        else if (bob > alice)
        {
            printf("Bob\n");
        }
        else
        {
            printf("Tie\n");
        }
    }
}