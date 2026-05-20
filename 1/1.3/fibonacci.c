#include <stdio.h>

int fibonacci(int n) {
  if (n <= 1) {
    return 1;
  }
  return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(int argc, char *argv[]) {
  printf("%d\n", fibonacci(0));
  printf("%d\n", fibonacci(1));
  printf("%d\n", fibonacci(1));
  printf("%d\n", fibonacci(2));
  printf("%d\n", fibonacci(3));
  printf("%d\n", fibonacci(5));
  printf("%d\n", fibonacci(8));
  printf("%d\n", fibonacci(13));
  printf("%d\n", fibonacci(21));
  printf("%d\n", fibonacci(34));
  return 0;
}
