# poo-polimorfismo-2026

Trabalho de polimorfismo da matéria Programação Orientada a Objetos.
Mostra 3 figuras (quadrado, retângulo e triângulo) se movendo numa janela SDL2.

Integrantes: 
    Felipe Baratela Pimenta (856443)
    João Pedro Tomaz dos Santos (858031)
    Pedro Testa Lourenço (858033)
    Eduardo Santos (858038)

## Arquivos

- `Figura.h / Figura.cpp`: classe base abstrata e a função global `DisplayRefresh`
- `Quadrado`, `Retangulo`, `Triangulo`: as figuras (cada uma herda de `Figura`)
- `Todos.h`: inclui todas as classes de uma vez
- `main.cpp`: cria a janela, o vetor de figuras e o loop de movimento

## Como funciona

`Figura` tem o método virtual puro `Desenha()`, e cada classe filha implementa
do seu jeito. No `main` existe um vetor de `Figura*` com os 3 objetos, e a
função `DisplayRefresh(renderer, vetor, quantidade)` limpa a tela e chama o
`Desenha()` de cada um, o C++ escolhe sozinho qual `Desenha()` executar
(polimorfismo).

Em cada quadro o `main` move as figuras 5 pixels para o lado. Quando a
próxima posição passaria da parede, o sentido (`direcao[i]`) é invertido e a
figura volta.

O destrutor de `Figura` é virtual para o `delete` funcionar certo com ponteiro
da classe base.

## Como rodar

```
mingw32-make run
```

## Como adicionar uma figura nova

Exemplo com um losango:

1. Criar `Losango.h` e `Losango.cpp`. A classe herda de `Figura`, o construtor
   chama o de `Figura` e o `Desenha()` é implementado (usar `getX()`, `getY()`,
   `getLargura()` e `getAltura()`).
2. Colocar `#include "Losango.h"` no `Todos.h`.
3. Colocar `Losango.cpp` no `SRC` do `Makefile`.
4. No `main.cpp`, aumentar o vetor e criar o objeto:

```cpp
Figura *vetor[4];
...
vetor[3] = new Losango(600, 300, 80, 80);
int direcao[4] = {5, 5, 5, 5};
...
DisplayRefresh(renderer, vetor, 4);
```

(trocar também o `3` por `4` nos `for` do `main`)

O resto do código não precisa mudar.

## Limites

Definidos no `Figura.h`: `x` até 800, `y` até 600, largura e altura até 100.
Valores fora disso são recusados pelos sets.