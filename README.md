# Calculadora de Bhaskara em C

Programa em linguagem C que resolve equações do 2º grau (ax² + bx + c = 0) utilizando a fórmula de Bhaskara, incluindo tratamento de casos especiais.

## Funcionalidades

- Leitura dos coeficientes A, B e C via terminal
- Cálculo do discriminante (Delta)
- Tratamento de 3 cenários:
  - Delta > 0: duas raízes reais distintas
  - Delta = 0: uma raiz real (dupla)
  - Delta < 0: sem raízes reais
- Tratamento de caso especial: quando A = 0, a equação deixa de ser do 2º grau e passa a ser resolvida como equação do 1º grau

## Como executar

Requisitos: GCC instalado (testado com MSYS2/MinGW no Windows)

```bash
gcc src/bhaskara.c -o bhaskara -lm
./bhaskara
```

## O que aprendi

- Diferença entre casting explícito e conversão implícita em operações aritméticas em C
- Uso da biblioteca `math.h` e necessidade da flag `-lm` na compilação
- Placeholders corretos para `double` (`%lf`) em `scanf` e `printf`
- Estruturas condicionais aninhadas (`if/else` dentro de `else if`) e como a ordem de avaliação afeta o fluxo do programa
- Importância de pensar em casos isolados (ex: A = 0) antes de considerar um programa "pronto"

## Melhorias futuras

- Tratar o caso A = 0 e B = 0 simultaneamente (equação sem solução válida)
- Tratar o caso de B = 0 
- Validação de entrada (ex: rejeitar texto não-numérico)