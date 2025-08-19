#include<stdio.h>
int main()
{
  int a,b;
  printf("a=\nb=");
  scanf("%d%d",&a,&b);
  printf("%ld\n",a+b);
  printf("%ld\n",a-b);
  printf("%ld\n",a*b);
  printf("%ld\n",a/b);
  printf("%ld\n",a%b);

  return 0;
}