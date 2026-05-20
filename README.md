# 📚 Introdução a Estruturas de Dados — Exercícios em C

Soluções dos exercícios da seção de **Funções simples** do livro _Introdução a Estruturas de Dados_ (Waldemar Celes, Renato Cerqueira, José Lucas Rangel — Editora Campus/SBC), recomendado pela professora.

---

## 🗂️ Estrutura do Repositório

```
.
└── 1/                      # Seção 1 — Funções simples
    ├── 1.1/dentro_ret.c
    ├── 1.2/primo.c
    ├── 1.3/fibonacci.c
    ├── 1.4/soma_impares.c
    └── 1.5/pi.c
```

---

## 📖 Seção 1 — Funções simples

> Os exercícios desta seção sugerem a implementação de diferentes funções. Para cada uma delas, foi construído um programa (`main`) para testar a implementação.

---

### 1.1 — `dentro_ret`

**Enunciado:** Implemente uma função que indique se um ponto `(x, y)` está localizado dentro ou fora de um retângulo. O retângulo é definido por seus vértices inferior esquerdo `(x0, y0)` e superior direito `(x1, y1)`. A função deve ter como valor de retorno `1` se o ponto estiver dentro do retângulo, e `0` caso contrário, obedecendo ao protótipo:

```c
int dentro_ret (int x0, int y0, int x1, int y1, int x, int y);
```

```bash
gcc 1/1.1/dentro_ret.c -o dentro_ret && ./dentro_ret
```

---

### 1.2 — `primo`

**Enunciado:** Implemente uma função para testar se um número inteiro é primo ou não. Essa função deve ter como valor de retorno `1` se `n` for primo e `0` caso contrário, obedecendo ao protótipo:

```c
int primo (int n);
```

```bash
gcc 1/1.2/primo.c -o primo -lm && ./primo
```

---

### 1.3 — `fibonacci`

**Enunciado:** Implemente uma função que retorne o n-ésimo termo da série de Fibonacci. A série é dada por: `1 1 2 3 5 8 13 21 ...`, isto é, os dois primeiros termos são iguais a `1` e cada termo seguinte é a soma dos dois termos anteriores. Essa função deve obedecer ao protótipo:

```c
int fibonacci (int n);
```

```bash
gcc 1/1.3/fibonacci.c -o fibonacci && ./fibonacci
```

---

### 1.4 — `soma_impares`

**Enunciado:** Implemente uma função que retorne a soma dos `n` primeiros números naturais ímpares. Essa função deve obedecer ao protótipo:

```c
int soma_impares (int n);
```

```bash
gcc 1/1.4/soma_impares.c -o soma_impares && ./soma_impares
```

---

### 1.5 — `pi`

**Enunciado:** Implemente uma função que retorne uma aproximação do valor de π, de acordo com a fórmula de Leibniz:

$$\pi \approx 4 \cdot \left(1 - \frac{1}{3} + \frac{1}{5} - \frac{1}{7} + \frac{1}{9} - \frac{1}{11} \cdots\right) = 4 \cdot \sum_{i=0}^{n} \frac{-1^i}{2 \cdot i + 1}$$

O parâmetro `n` indica o número de termos usado para avaliar o valor de π. Essa função deve obedecer ao protótipo:

```c
double pi (int n);
```

```bash
gcc 1/1.5/pi.c -o pi && ./pi
```

---

## 🛠️ Como compilar e executar

Todos os arquivos compilam com `gcc`. Os exercícios que utilizam funções matemáticas (`sqrt`) precisam da flag `-lm`:

```bash
# Exemplo genérico
gcc <caminho>/arquivo.c -o programa -lm
./programa
```

---

## 📌 Referência

> **Livro:** Introdução a Estruturas de Dados — Com técnicas de programação em C  
> **Autores:** Waldemar Celes, Renato Cerqueira, José Lucas Rangel  
> **Editora:** Campus/SBC  
> **Seções cobertas:** Exercícios — Seção 1 (Funções simples)
# introducao_a_estrutura_de_dados
