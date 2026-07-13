#include <stdio.h>
int main()
{
  int t;
  scanf("%d", &t);

  int a[t];
  for (int i = 0; i < t; i++)
  {
    scanf("%d", &a[i]);
  }

  int ok = 0;
  for (int i = 0; i < t; i++)
  {
    if (a[i] >= 0)
    {
      ok = 1;
      break;
    }
  }
  if (ok)
    printf("NO\n");
  else
    printf("YES\n");
    
  return 0;
}