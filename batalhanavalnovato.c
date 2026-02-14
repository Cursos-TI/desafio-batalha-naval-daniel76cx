#include <stdio.h>

int main(int argc, char const *argv[])
{
    //introdução de como vai ser o tabuleiro para melhor visualização
    int tabuleiro[10][10] = {
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};
//Definindo valor da linha e coluna na apresentação
    for (int linha = 0; linha < 10; linha++)
    {
        for (int coluna = 0; coluna < 10; coluna++)
        {
            printf("%d ", tabuleiro[linha][coluna]);
        }
        printf("\n");
    }
    for (int linha = 0; linha < 10; linha++)
    {
        if (linha == 3)
        {
            for (int coluna = 0; coluna < 10; coluna++)
            {
                if (coluna == 3)
                {
                    tabuleiro[linha][coluna] = 3;
                    tabuleiro[linha][coluna + 1] = 3;
                    tabuleiro[linha][coluna + 2] = 3;
                }
            }
        }
    }
//Introduzindo Movimento Horizontal = Navio Horizontal
    printf("Movimento Horizontal\n");

    for (int linha = 0; linha < 10; linha++)
    {
        for (int coluna = 0; coluna < 10; coluna++)
        {
            printf("%d ", tabuleiro[linha][coluna]);
        }
        printf("\n");
    }
    //Somando a linha para demonstrar o restante do navio
    for (int linha = 0; linha < 10; linha++)
    {
        if (linha == 5)
        {
            for (int coluna = 0; coluna < 10; coluna++)
            {
                if (coluna == 6)
                {
                    tabuleiro[linha][coluna] = 3;
                    tabuleiro[linha + 1][coluna] = 3;
                    tabuleiro[linha + 2][coluna] = 3;
                }
            }
        }
    }
//Introduzindo Movimento Vertical = Navio Vertical
    printf("Movimento Vertical\n");

    for (int linha = 0; linha < 10; linha++)
    {
        for (int coluna = 0; coluna < 10; coluna++)
        {
            printf("%d ", tabuleiro[linha][coluna]);
        }
        printf("\n");
    }
    //TODO: movimento dos dois navios o apresentando no terminal
    //Movimentando o navio horizontal para a direita
    printf("\nMovimento do Navio Horizontal (movendo para direita):\n");
    
    for (int movimento = 0; movimento < 4; movimento++)
    {
        //Limpar posições anteriores do navio horizontal
        for (int linha = 0; linha < 10; linha++)
        {
            for (int coluna = 0; coluna < 10; coluna++)
            {
                if (tabuleiro[linha][coluna] == 3 && linha == 3)
                {
                    tabuleiro[linha][coluna] = 0;
                }
            }
        }
        
        //Posicionar navio horizontal na nova posição
        tabuleiro[3][3 + movimento] = 3;
        tabuleiro[3][4 + movimento] = 3;
        tabuleiro[3][5 + movimento] = 3;
        
        //Exibir tabuleiro com o navio na nova posição
        printf("\nPasso %d:\n", movimento + 1);
        for (int linha = 0; linha < 10; linha++)
        {
            for (int coluna = 0; coluna < 10; coluna++)
            {
                printf("%d ", tabuleiro[linha][coluna]);
            }
            printf("\n");
        }
    }
    
    //Movimentando o navio vertical para baixo
    printf("\nMovimento do Navio Vertical (movendo para baixo):\n");
    
    for (int movimento = 0; movimento < 3; movimento++)
    {
        //Limpar todas as posições do navio vertical
        for (int linha = 0; linha < 10; linha++)
        {
            for (int coluna = 0; coluna < 10; coluna++)
            {
                if (tabuleiro[linha][coluna] == 3 && coluna == 6 && linha >= 5)
                {
                    tabuleiro[linha][coluna] = 0;
                }
            }
        }
        
        //Posicionar navio vertical na nova posição
        tabuleiro[5 + movimento][6] = 3;
        tabuleiro[6 + movimento][6] = 3;
        tabuleiro[7 + movimento][6] = 3;
        
        //Exibir tabuleiro com o navio na nova posição
        printf("\nPasso %d:\n", movimento + 1);
        for (int linha = 0; linha < 10; linha++)
        {
            for (int coluna = 0; coluna < 10; coluna++)
            {
                printf("%d ", tabuleiro[linha][coluna]);
            }
            printf("\n");
        }
    }
    
    return 0;
}
