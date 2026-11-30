#include "Quadrado.h"

Quadrado::Quadrado(int X, int Y, int L, int A) : Figura(X, Y, L, A) {}

void Quadrado::Desenha(SDL_Renderer* renderer) const
{
    // Usa os getters porque os atributos de Figura são privados
    SDL_Rect quadrado;

    quadrado.x = getX();
    quadrado.y = getY();
    quadrado.w = getLargura();
    quadrado.h = getAltura();

    //Cor Vermelho
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);

    SDL_RenderFillRect(renderer, &quadrado);
}