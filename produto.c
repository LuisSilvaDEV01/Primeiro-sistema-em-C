#include <stdio.h>
#include <stdlib.h>
#include "produto.h"

Produto Produtos[100];
int QtdProdutos = 100;

Produto DigitarProduto()
{
    Produto P;
    printf("DIGITE O CODIGO DO PRODUTO: ");
    scanf("%d", &P.Codigo);
    printf("\nDIGITE A DESCRICAO: ");
    scanf(" %[^\n]", P.Descricao);
    printf("\nDIGITE O PRECO: ");
    scanf("%lf", &P.Preco);
    printf("\nDIGITE O ESTOQUE: ");
    scanf("%d", &P.Estoque);
    printf("\n");
    return P;
}

void ImprimirProduto(Produto P)
{
    printf("CODIGO DO PRODUTO: %d\n", P.Codigo);
    printf("DESCRICAO DO PRODUTO: %s\n", P.Descricao);
    printf("PRECO DO PRODUTO: R$%.2lf\n", P.Preco);
    printf("QUANTO TEM EM ESTOQUE: %d\n", P.Estoque);
    printf("\n");
}

void ListarProdutos()
{
    for(int i=0; i<QtdProdutos; i++)
    {
        ImprimirProduto(Produtos[i]);
    }
}

void MenuProduto()
{
    int Opcao;
    do
    {
        system("cls");
        printf("\t1 - CADASTRAR PRODUTO  2 - IMPRIMIR PRODUTOS  0 - SAIR DO MENU\n");
        printf("\nDIGITE OPCAO 1, 2 OU 3: ");
        scanf("%d", &Opcao);
        TelaProduto();

        if(Opcao==1)
            DigitarProduto();
        if(Opcao==2)
           ListarProdutos();
        if(Opcao==0)
           printf("\nENCERRANDO MENU...");
        else
            printf("\nOPCAO INVALIDA!");
        system("pause");
    }
    while(Opcao!=0);
}

void TelaProduto()
{
    Borda(5,3,70,19,0,1);
    gotoxy(32,4);
    printf("PRODUTOS");
    gotoxy( 8, 7);
    printf("  Codigo:");
    gotoxy( 8, 10);
    printf("Descricao:");
    gotoxy( 8, 13);
    printf("Preco:");
    gotoxy( 8, 16);
    printf("Estoque:");
    Borda(18,6,8,2,0,0);
    Borda(18,9,51,2,0,0);
    Borda(18,12,10,2,0,0);
    Borda(18,15,7,2,0,0);
}
