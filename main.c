#include <stdio.h>
#include <stdlib.h>
#include "produto.h"

void TelaPrincipal()
{
    Borda(1.1,80,24,1,0);
    gotoxy(33,2);
    printf("EMPRESA S/A");
    gotoxy(2,3);
    for(int i=1; i<77; i++)
        printf("\xC4");
    gotoxy(33,14);
    printf("Sistema Versao 1.0");
}

int main()
{
    int Opcao;
    char Opcoes[][10] = {"Produto", "Cliente", "Fechar"};
    int X[] = {5,18,31,44};
    int Y[] = {5,5,5,5};
    int L[] = {10,10,10,10};

    do
    {
        system("cls");
        TelaPrincipal();
        Opcao = Menu(Opcoes,4,X,Y,0,L);
        if(Opcao==3)
            printf("\nENCERRANDO PROGRAMA...");
        if(Opcao==1)
            MenuProduto();
        if(Opcao==2)
            MenuCliente();
        else
            printf("\nOPCAO INVALIDA!");
        system("pause");
    }
    while(Opcao!=3);

    return 0;
}
