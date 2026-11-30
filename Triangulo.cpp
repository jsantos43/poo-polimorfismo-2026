#include "Triangulo.h"

Triangulo::Triangulo(int X, int Y, int L, int A) 
  : Figura(X, Y, L, A) {};

void Triangulo::Desenha(SDL_Renderer* renderer) const
{
    int x = getX();
    int y = getY();
    int L = getLargura();
    int A = getAltura();

    // O SDL não tem triângulo pronto, então desenhamos com 3 vértices
    SDL_Vertex vertices[3];

    //Ponto A (topo, no meio da largura)
    vertices[0].position = {x + L/2.0f, (float)y};
    //Ponto B (canto de baixo à esquerda)
    vertices[1].position = {(float)x, (float)(y + A)};
    //Ponto C (canto de baixo à direita)
    vertices[2].position = {(float)(x + L), (float)(y + A)};

    //Cor Verde
    SDL_Color cor = {0, 255, 0, 255};

    for (int i = 0; i < 3; i++) {
        vertices[i].color = cor;
        vertices[i].tex_coord = {0, 0};
    }

    SDL_RenderGeometry(renderer, nullptr, vertices, 3, nullptr, 0);
}