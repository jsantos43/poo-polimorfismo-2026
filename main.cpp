//Para rodar o programa, digite no terminal: mingw32-make run

#define SDL_MAIN_HANDLED
#include <SDL2/SDL.h>
#include <iostream>
#include "Todos.h"

using namespace std;

int main()
{
    // 1) Inicializa o subsistema de vídeo do SDL
    if (SDL_Init(SDL_INIT_VIDEO) != 0)
    {
        cout << SDL_GetError() << endl;
        return 1;
    }

    // 2) Cria a janela 800x600 centralizada na tela
    SDL_Window* janela = SDL_CreateWindow(
        "Aprendendo SDL2",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        MAX_X, MAX_Y,
        SDL_WINDOW_SHOWN
    );

    if (!janela)
    {
        cout << SDL_GetError() << endl;
        SDL_Quit();
        return 1;
    }

    // 3) Cria o renderer (o "pincel" que desenha dentro da janela)
    SDL_Renderer* renderer = SDL_CreateRenderer(janela, -1, 0);

    if (!renderer)
    {
        cout << SDL_GetError() << endl;
        SDL_DestroyWindow(janela);
        SDL_Quit();
        return 1;
    }

    // 4) Polimorfismo: um vetor de ponteiros da classe base,
    //    cada posição aponta para um objeto de uma classe filha
    Figura *vetor[3];
    vetor[0] = new Quadrado(10, 10, 50, 50);
    vetor[1] = new Retangulo(200, 200, 60, 40);
    vetor[2] = new Triangulo(400, 400, 100, 100);

    // passo de cada figura (+ direita, - esquerda)
    // fica fora do while para lembrar o sentido entre um quadro e outro
    int direcao[3] = {5, 5, 5};

    bool executando = true;
    SDL_Event evento;

    // 5) Loop principal
    while (executando)
    {
        while (SDL_PollEvent(&evento))
        {
            if (evento.type == SDL_QUIT)
                executando = false;
        }

        DisplayRefresh(renderer, vetor, 3);

        // Movimentação horizontal de ida e volta
        for (int i = 0; i < 3; i++)
        {
            int novoX = vetor[i]->getX() + direcao[i];

            // bateu na parede direita (contando a largura) ou na esquerda?
            if (novoX + vetor[i]->getLargura() > MAX_X || novoX < 0)
                direcao[i] = -direcao[i];       // inverte o sentido
            else
                vetor[i]->setX(novoX);          // anda normalmente
        }

        SDL_Delay(16);  // ~60 quadros por segundo
    }

    // 6) Libera a memória dos objetos criados com new
    for (int i = 0; i < 3; i++)
        delete vetor[i];

    // 7) Encerra o SDL (ordem inversa da criação)
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(janela);
    SDL_Quit();

    return 0;
}