#include "Figura.h"

// Começa com valores padrão e depois usa os sets,
// assim um valor inválido não deixa o objeto com lixo
Figura::Figura(int X, int Y, int L, int A) 
  : x(0), y(0), largura(1), altura(1) {
    setX(X);
    setY(Y);
    setLargura(L);
    setAltura(A);
}

int Figura::getX() const {
  return x;
}

int Figura::getY() const {
  return y;
}

int Figura::getLargura() const {
  return largura;
}

int Figura::getAltura() const {
  return altura;
}

bool Figura::setPosicao(int X, int Y) {
  bool deuCertoX, deuCertoY {false};

  deuCertoX = setX(X);
  deuCertoY = setY(Y);

  return deuCertoX && deuCertoY;
}

bool Figura::setX(int X) {
  if (X >= 0 && X <= MAX_X) {
    x = X;
    return true;
  }

  return false;
}

bool Figura::setY(int Y) {
  if (Y >= 0 && Y <= MAX_Y) {
    y = Y;
    return true;
  }

  return false;
}

bool Figura::setLargura(int L) {
  if(L >= 0 && L <= MAX_L)
  {
    largura = L;
    return true;
  }

  return false;
}

bool Figura::setAltura(int A) {
  if(A >= 0 && A <= MAX_A)
  {
    altura = A;
    return true;
  }

  return false;
}

void DisplayRefresh(SDL_Renderer *renderer, Figura *vetor[], int quantidade){
  //Fundo preto
  SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
  SDL_RenderClear(renderer);

  //Desenha todas as figuras: cada chamada executa o Desenha()
  //da classe real do objeto (polimorfismo)
  for (int i = 0; i < quantidade; i++)
    vetor[i]->Desenha(renderer);

  //Mostra o quadro pronto na janela
  SDL_RenderPresent(renderer);
}