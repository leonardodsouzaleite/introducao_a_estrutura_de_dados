#include <stdio.h>

double pi(int n) {
  double soma = 0.0;
  double sinal = 1.0;
  for (int i = 0; i < n; i++) {
    soma += sinal / ((2 * i) + 1);
    sinal = -sinal;
  }
  return 4 * soma;
}

int main(int argc, char *argv[]) {
  printf("%f\n", pi(1));
  printf("%f\n", pi(10));
  printf("%f\n", pi(100));
  printf("%f\n", pi(1000));
  printf("%f\n", pi(10000));
  printf("%f\n", pi(100000));
  return 0;
}
