#include <math.h>
#include <stdio.h>

int primo(int n) {
  // Casos base: números menores ou iguais a 1 não são primos
  if (n <= 1)
    return 0;

  // Começa em 2 e vai até a raiz quadrada inclusiva (<=)
  for (int i = 2; i <= sqrt(n); i++) {
    if (n % i == 0) {
      return 0; // Se for divisível por qualquer i, não é primo
    }
  }
  return 1; // Se passou pelo laço sem divisões exatas, é primo
}

int main(int argc, char *argv[]) {
  // Testando com 27 (deve retornar 0, pois 27 = 3 * 9)
  printf("%d\n", primo(27));

  // Testando com um primo real para conferir (deve retornar 1)
  printf("%d\n", primo(13));

  return 0;
}
