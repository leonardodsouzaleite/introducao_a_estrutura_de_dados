#include <stdio.h>

int soma_primos(int n) {
  int soma = 0;
  for (int i = 0; i < n; i++) {
    if (i % 2 != 0) {
      soma += i;
    }
  }
  return soma;
}

int main(int argc, char *argv[]) {
  printf("%d\n", soma_primos(27));
  return 0;
}
