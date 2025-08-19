#include <stdio.h>
#include <math.h>
int main()
{
    long long n;
    scanf("%lld", &n);
    if (n < 0)
        printf("NO");
    else
    {
        if (n == 0 || n == 1)
            printf("YES");
        else
        {
            for (long long i = 2; i <= sqrt(n); i++)
                if (sqrt(n) == i)
                {
                    printf("YES");
                    return 0;
                }
            printf("NO");
        }
    }
    return 0;
}
