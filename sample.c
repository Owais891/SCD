#include <stdio.h>

int main() {
  int n, i;
  int sum = 0;
  int prod = 1;

  scanf("%d", &n);
  for (i = 1; i <= n; i++) {
    sum = sum + i;
    prod = prod * i;
  }
  printf("Sum = %d\n", sum);
  printf("Prod = %d\n", prod);
  return 0;
}
