#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int best_sum = 0, best_x = 0;
        
        for (int x = 2; x <= n; x++)
        {
            int sum = 0;
            for (int y = x; y <= n; y += x)
            {
                sum += y;
            }
            if (sum > best_sum)
            {
                best_sum = sum;
                best_x = x;
            }
        }
        printf("%d\n", best_x);
    }
    return 0;
}