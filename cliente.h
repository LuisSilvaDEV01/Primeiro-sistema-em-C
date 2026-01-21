#ifndef CLIENTE_H_INCLUDED
#define CLIENTE_H_INCLUDED

struct cliente{
    int Codigo;
    char Nome[51];
    char Endereco[51];
    int Telefone;
    double Limite;
};

typedef struct cliente Cliente;

Cliente EscanearCliente();
void ImprimirCliente(Cliente C);
void MenuCliente();

#endif // CLIENTE_H_INCLUDED
