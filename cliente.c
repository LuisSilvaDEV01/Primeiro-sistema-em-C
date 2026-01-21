#include <stdlib.h>
#include <stdio.h>
#include "cliente.h"

Cliente Clientes[100];
int QtdClientes = 0;

Cliente EscanearCliente()
{
    Cliente C;
    printf("DIGITE O CODIGO DO CLIENTE: ");
    scanf("%d", &C.Codigo);
    printf("\nDIGITE O NOME DO CLIENTE: ");
    scanf(" %[^\n]", C.Nome);
    printf("\nDIGITE O ENDEREÇO DO CLIENTE: ");
    scanf(" %[^\n]", C.Endereco);
    printf("\nDIGITE O TELEFONE DO CLIENTE COM DDD (TUDO JUNTO E SEM ()!): ");
    scanf("%d", &C.Telefone);
    printf("\nDIGITE O LIMITE DE COMPRA DO CLIENTE: ");
    scanf("%lf", &C.Limite);
    printf("\n");

    return C;
}

void ImprimirCliente(Cliente C)
{
    printf("CODIGO DO CLIENTE: %d\n", C.Codigo);
    printf("NOME DO CLIENTE: %s\n", C.Nome);
    printf("ENDERECO DO CLIENTE: %s\n", C.Endereco);
    printf("TELEFONE DO CLIENTE: %d\n", C.Telefone);
    printf("LIMITE DE COMPRA DO CLIENTE: R$%.2lf\n", C.Limite);
    printf("\n");
}

void MenuCliente()
{
    int Opcao;
    do
    {
        system("cls");
        printf("\t1 - CADASTRAR CLIENTE  2 - IMPRIMIR CLIENTES  0 - SAIR DO MENU\n");
        printf("\nDIGITE A OPCAO 1, 2 OU 0: ");
        scanf("%d", &Opcao);
        TelaCliente();

        if (Opcao == 1)
        {
            if (QtdClientes < 100)
            {
                Clientes[QtdClientes] = EscanearCliente();
                QtdClientes++;
            }
            else
            {
                printf("Limite de clientes atingido.\n");
            }
        }
        else if (Opcao == 2)
        {
            if (QtdClientes == 0)
            {
                printf("Nenhum cliente cadastrado!\n");
            }
            else
            {
                for (int i = 0; i < QtdClientes; i++)
                {
                    ImprimirCliente(Clientes[i]);
                }
            }
        }
        else if (Opcao == 0)
        {
            printf("ENCERRANDO MENU...\n");
        }
        else
        {
            printf("OPCAO INVALIDA!\n");
        }

        system("pause");
    }
    while (Opcao != 0);
}

void TelaCliente()
{
    Borda(5,3,70,19,0,1);
    gotoxy(32,4);
    printf("Clientes");
    gotoxy( 8, 7);
    printf("  Codigo:");
    gotoxy( 8, 10);
    printf("Nome:");
    gotoxy( 8, 13);
    printf("Endereço:");
    gotoxy( 8, 16);
    printf("Telefone:");
    gotoxy( 8, 20);
    printf("Limite:");
    Borda(18,6,8,2,0,0);
    Borda(18,9,51,2,0,0);
    Borda(18,12,10,2,0,0);
    Borda(18,15,7,2,0,0);
}

