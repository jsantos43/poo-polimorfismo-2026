#include "Retangulo.h"

Retangulo::Retangulo(int X, int Y, int L, int A) : Figura(X,Y,L,A) {}

void Retangulo::Desenha(SDL_Renderer *renderer) const
{
    SDL_Rect retangulo;

    retangulo.x = getX();
    retangulo.y = getY();
    retangulo.w = getLargura();
    retangulo.h = getAltura();

    //Cor Azul
    SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);

    SDL_RenderFillRect(renderer, &retangulo);
}