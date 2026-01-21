#include <windows.h>
#include <stdio.h>
#include <conio.h>

void gotoxy(int x, int y)  // Função gotoxy para posicionar o cursor
{
    COORD coord;
    coord.X = x - 1;  // Ajusta para o padrão de coordenadas
    coord.Y = y - 1;  // Ajusta para o padrão de coordenadas
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

enum DOS_COLORS  // Definição das cores do DOS
{
    BLACK, BLUE, GREEN, CYAN, RED, MAGENTA, BROWN,
    LIGHT_GRAY, DARK_GRAY, LIGHT_BLUE, LIGHT_GREEN, LIGHT_CYAN,
    LIGHT_RED, LIGHT_MAGENTA, YELLOW, WHITE
};

void textcolor(int iColor)  // Função para mudar a cor do texto
{
    HANDLE hl = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO bufferInfo;
    if (GetConsoleScreenBufferInfo(hl, &bufferInfo))
    {
        bufferInfo.wAttributes &= 0x00F0;
        SetConsoleTextAttribute(hl, bufferInfo.wAttributes | iColor);
    }
}

void textbackground(int iColor)  // Função para mudar a cor de fundo
{
    HANDLE hl = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO bufferInfo;
    if (GetConsoleScreenBufferInfo(hl, &bufferInfo))
    {
        bufferInfo.wAttributes &= 0x000F;  // Limpa a parte de texto
        SetConsoleTextAttribute(hl, bufferInfo.wAttributes | (iColor << 4));  // Muda o fundo
    }
}

void Borda(int x, int y, int largura, int altura, int tipo, int sombra)  // Função para desenhar uma borda
{
    // Definição dos caracteres da borda
    char C[][6] = {"\xda\xbf\xc0\xc4\xb3", "\xc9\xbb\xc8\xbc\xcd\xba"};
    int i, j;

    // Desenha o canto superior esquerdo
    gotoxy(x, y);
    printf("%c", C[tipo][0]);

    // Desenha a linha superior
    for (i = 0; i < largura; i++) {
        printf("%c", C[tipo][4]);
    }

    // Desenha as laterais
    for (j = 0; j < altura; j++) {
        gotoxy(x, y + j + 1);
        printf("%c", C[tipo][4]);
        for (i = 0; i < largura; i++) {
            printf(" ");
        }
        printf("%c", C[tipo][4]);
        if (sombra) {
            printf("\xb2");  // Sombra à direita
        }
    }

    // Desenha o canto inferior esquerdo e a linha inferior
    gotoxy(x, y + altura);
    printf("%c", C[tipo][2]);
    for (i = 0; i < largura; i++) {
        printf("%c", C[tipo][5]);
    }
    printf("%c", C[tipo][3]);

    // Se houver sombra, desenha a linha de sombra
    if (sombra) {
        gotoxy(x + 1, y + altura + 1);
        for (i = 0; i < largura; i++) {
            printf("\xb2");
        }
    }
}

int getTecla()  // Função para capturar a tecla pressionada
{
    int ch;
    ch = getch();
    if (ch == 224)
    {
        ch = getch() + 1000;
    }
    return ch;
}

Menu(){

}
