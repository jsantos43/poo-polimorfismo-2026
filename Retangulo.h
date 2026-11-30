#ifndef RETANGULO_H
#define RETANGULO_H

#include "Figura.h"

// Desenhado em azul
class Retangulo : public Figura{
public:
    Retangulo(int x = 0, int y =0, int largura = 0, int altura = 0);

    void Desenha(SDL_Renderer *) const;
};

#endif