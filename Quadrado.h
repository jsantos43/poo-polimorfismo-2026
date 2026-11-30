#ifndef QUADRADO_H
#define QUADRADO_H

#include "Figura.h"

// Desenhado em vermelho
class Quadrado : public Figura{
public:
    Quadrado(int x = 0, int y = 0, int largura = 0, int altura = 0);

    void Desenha(SDL_Renderer* renderer) const;
};

#endif