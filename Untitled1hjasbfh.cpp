#include <stdio.h>
 
typedef struct minn {
  double real;
  double imag;
} complex;
 
int main() {
 
  // khai báo biến
  complex c1 = {.real = 10.1, .imag = 9.4};
  complex c2 = {.real = 28.9, .imag = 4.3};
  complex result;
 
  // tính tổng phần thực và phần ảo
  result.real = c1.real + c2.real;
  result.imag = c1.imag + c2.imag;
 
  printf("%.2lf + %.2lfi", result.real, result.imag);
 
  return 0;
}