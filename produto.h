#ifndef PRODUTO_H_INCLUDED
#define PRODUTO_H_INCLUDED

struct produto
{
    int Codigo;
    char Descricao[51];
    double Preco;
    int Estoque;
};

typedef struct produto Produto;

Produto DigitarProduto();
void ImprimirProduto(Produto P);
void MenuProduto();

#endif // PRODUTO_H_INCLUDED
