#ifndef TRIANGULO_H
#define TRIANGULO_H

#include "Figura.h"

// Desenhado em verde
class Triangulo : public Figura{
public:
    Triangulo(int x = 0, int y =0, int largura = 0, int altura = 0);

    void Desenha(SDL_Renderer*) const;
};

#endif