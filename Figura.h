#ifndef FIGURA_H
#define FIGURA_H

#include <SDL2/SDL.h>

// Tamanho da janela (limite de x e y)
#define MAX_X 800
#define MAX_Y 600

// Tamanho máximo de uma figura
#define MAX_L 100
#define MAX_A 100

// Classe base de todas as figuras.
// (x, y) é o canto superior esquerdo da figura.
class Figura{
    int x;
    int y;
    int largura;
    int altura;

public:
    Figura(int x = 0, int y = 0, int largura = 1, int altura = 1);
    virtual ~Figura() {}    // virtual para o delete funcionar com Figura*

    int getX() const;
    int getY() const;
    int getLargura() const;
    int getAltura() const;

    // Os sets retornam false se o valor for inválido (fora dos limites)
    bool setPosicao(int, int);
    bool setX(int);
    bool setY(int);
    bool setLargura(int);
    bool setAltura(int);

    // Virtual puro: cada figura desenha do seu jeito
    virtual void Desenha(SDL_Renderer* renderer) const = 0;
};

// Função global: limpa a tela e desenha todas as figuras do vetor
void DisplayRefresh(SDL_Renderer*, Figura*[], int);

#endif