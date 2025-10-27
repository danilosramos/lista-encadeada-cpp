#ifndef MINHALISTAENCADEADA_H
#define MINHALISTAENCADEADA_H

#include "ListaEncadeadaAbstrata.h"

template <typename T>
class MinhaListaEncadeada : public ListaEncadeadaAbstrata<T>
{
private:
    struct Elemento
    {
        T dado;
        Elemento *proximo;

        Elemento(T dado, Elemento *proximo = nullptr) : dado(dado), proximo(proximo) {}
    };

    Elemento *_primeiro;
    std::size_t _tamanho;

public:
    MinhaListaEncadeada() : _primeiro(nullptr), _tamanho(0) {}

    ~MinhaListaEncadeada()
    {
        while (!vazia())
        {
            removerDoInicio();
        }
    }

    std::size_t tamanho() const override
    {
        return _tamanho;
    }

    bool vazia() const override
    {
        return _tamanho == 0;
    }

    std::size_t posicao(T dado) const override
    {
        Elemento *atual = _primeiro;
        std::size_t pos = 0;

        while (atual != nullptr)
        {
            if (atual->dado == dado)
            {
                return pos;
            }
            atual = atual->proximo;
            pos++;
        }

        throw ExcecaoDadoInexistente();
    }

    bool contem(T dado) const override
    {
        Elemento *atual = _primeiro;

        while (atual != nullptr)
        {
            if (atual->dado == dado)
            {
                return true;
            }
            atual = atual->proximo;
        }

        return false;
    }

    void inserirNoInicio(T dado) override
    {
        _primeiro = new Elemento(dado, _primeiro);
        _tamanho++;
    }

    void inserir(std::size_t posicao, T dado) override
    {
        if (posicao > _tamanho)
        {
            throw ExcecaoPosicaoInvalida();
        }

        if (posicao == 0)
        {
            inserirNoInicio(dado);
            return;
        }

        Elemento *atual = _primeiro;
        for (std::size_t i = 0; i < posicao - 1; i++)
        {
            atual = atual->proximo;
        }

        atual->proximo = new Elemento(dado, atual->proximo);
        _tamanho++;
    }

    void inserirNoFim(T dado) override
    {
        if (vazia())
        {
            inserirNoInicio(dado);
            return;
        }

        Elemento *atual = _primeiro;
        while (atual->proximo != nullptr)
        {
            atual = atual->proximo;
        }

        atual->proximo = new Elemento(dado);
        _tamanho++;
    }

    T removerDoInicio() override
    {
        if (vazia())
        {
            throw ExcecaoListaEncadeadaVazia();
        }

        Elemento *removido = _primeiro;
        T dado = removido->dado;
        _primeiro = removido->proximo;

        delete removido;
        _tamanho--;
        return dado;
    }

    T removerDe(std::size_t posicao) override
    {
        if (posicao >= _tamanho)
        {
            throw ExcecaoPosicaoInvalida();
        }

        if (posicao == 0)
        {
            return removerDoInicio();
        }

        Elemento *atual = _primeiro;
        for (std::size_t i = 0; i < posicao - 1; i++)
        {
            atual = atual->proximo;
        }

        Elemento *removido = atual->proximo;
        T dado = removido->dado;
        atual->proximo = removido->proximo;

        delete removido;
        _tamanho--;
        return dado;
    }

    T removerDoFim() override
    {
        if (vazia())
        {
            throw ExcecaoListaEncadeadaVazia();
        }

        if (_tamanho == 1)
        {
            return removerDoInicio();
        }

        Elemento *atual = _primeiro;
        while (atual->proximo->proximo != nullptr)
        {
            atual = atual->proximo;
        }

        Elemento *removido = atual->proximo;
        T dado = removido->dado;
        atual->proximo = nullptr;

        delete removido;
        _tamanho--;
        return dado;
    }

    void remover(T dado) override
    {
        if (vazia())
        {
            throw ExcecaoListaEncadeadaVazia();
        }

        if (_primeiro->dado == dado)
        {
            removerDoInicio();
            return;
        }

        Elemento *atual = _primeiro;
        while (atual->proximo != nullptr && atual->proximo->dado != dado)
        {
            atual = atual->proximo;
        }

        if (atual->proximo == nullptr)
        {
            throw ExcecaoDadoInexistente();
        }

        Elemento *removido = atual->proximo;
        atual->proximo = removido->proximo;

        delete removido;
        _tamanho--;
    }
};

#endif
