#include <stdio.h>

int dentro_ret(int x0, int y0, int x1, int y1, int x, int y) {
  if (x >= x0 && x <= x1 && y >= y0 && y <= y1) {
    return 1;
  }
  return 0;
}

int main(int argc, char *argv[]) {
  // Retângulo fixo para os testes:
  // Inferior esquerdo: (0, 0)
  // Superior direito: (10, 10)
  int x0 = 0, y0 = 0;
  int x1 = 10, y1 = 10;

  // EXEMPLO 1: Ponto totalmente DENTRO do retângulo (Ponto: 5, 5)
  // Deve retornar 1
  printf("Exemplo 1 (Dentro): %d\n", dentro_ret(x0, y0, x1, y1, 5, 5));

  // EXEMPLO 2: Ponto totalmente FORA do retângulo (Ponto: 12, 5)
  // Deve retornar 0 (porque o X passou de 10)
  printf("Exemplo 2 (Fora): %d\n", dentro_ret(x0, y0, x1, y1, 12, 5));

  // EXEMPLO 3: Ponto na BORDA do retângulo (Ponto: 10, 10)
  // Deve retornar 1 (as condições usam >= e <=, então a borda conta como
  // dentro)
  printf("Exemplo 3 (Na borda): %d\n", dentro_ret(x0, y0, x1, y1, 10, 10));

  return 0;
}
