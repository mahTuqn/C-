#include <stdio.h>

int checkddEven(number) {
  if(number % 2 == 0) {
    return 1;
  }
  else {
    return 0;
  }
}
 
int main() {
  int n;
  scanf("%d", &n);
  int result = checkddEven(n);
  if(n % 2 == 0) {
    printf("even");
  }
  else {
    printf("odd");
  }
  return 0;
}