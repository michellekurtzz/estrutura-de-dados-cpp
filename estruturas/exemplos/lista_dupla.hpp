#ifndef CURADORIA_LISTA_DUPLA_HPP
#define CURADORIA_LISTA_DUPLA_HPP

#include <cstddef>
#include <string>
#include <vector>

namespace curadoria {

class ListaDupla {
public:
    ListaDupla() = default;

    // Evita cópias superficiais dos ponteiros que pertencem a lista
    ListaDupla(const ListaDupla&) = delete;
    ListaDupla& operator=(const ListaDupla&) = delete;

    // Libera os nós que ainda existem quando a lista é destruída
    ~ListaDupla() {
        limpar();
    }

    // Verifica se não existem elementos na lista
    bool vazia() const noexcept {
        return tamanho_ == 0;
    }

    // Retorna a quantidade de elementos armazenados
    std::size_t tamanho() const noexcept {
        return tamanho_;
    }

    // Cria um novo nó e adiciona no final da lista
    void inserir_no_fim(const std::string& valor) {
        No* novo = new No{valor, fim_, nullptr};

        // Se a lista já possui elementos, conecta o último ao novo nó
        if (fim_ != nullptr) {
            fim_->proximo = novo;
        } else {
            // Se estava vazia, o novo nó também será o início
            inicio_ = novo;
        }

        fim_ = novo;
        ++tamanho_;
    }

    // Remove todas as ocorrências do valor e informa quantas foram removidas
    std::size_t remover_todos(const std::string& valor) {
        std::size_t removidos = 0;
        No* atual = inicio_;

        while (atual != nullptr) {
            // Guarda o próximo nó antes de remover o atual
            No* proximo = atual->proximo;

            if (atual->valor == valor) {
                desconectar_e_apagar(atual);
                ++removidos;
            }

            atual = proximo;
        }

        return removidos;
    }

    // Inverte a direção dos nós da lista
    void inverter() noexcept {
        No* atual = inicio_;

        while (atual != nullptr) {
            // Guarda o próximo antes de trocar as ligações
            No* proximo_original = atual->proximo;

            // Troca os ponteiros anterior e próximo
            atual->proximo = atual->anterior;
            atual->anterior = proximo_original;

            atual = proximo_original;
        }

        // O antigo início passa a ser o fim, e vice-versa
        No* antigo_inicio = inicio_;
        inicio_ = fim_;
        fim_ = antigo_inicio;
    }

    // Devolve os valores da lista em um vector para facilitar a consulta
    std::vector<std::string> valores() const {
        std::vector<std::string> resultado;
        resultado.reserve(tamanho_);

        for (const No* atual = inicio_;
             atual != nullptr;
             atual = atual->proximo) {
            resultado.push_back(atual->valor);
        }

        return resultado;
    }

    // Verifica se as ligações e o tamanho da lista estão consistentes
    bool invariantes_validas() const noexcept {
        if (tamanho_ == 0) {
            return inicio_ == nullptr && fim_ == nullptr;
        }

        if (inicio_ == nullptr || fim_ == nullptr ||
            inicio_->anterior != nullptr || fim_->proximo != nullptr) {
            return false;
        }

        std::size_t contagem = 0;
        const No* anterior = nullptr;

        for (const No* atual = inicio_;
             atual != nullptr;
             atual = atual->proximo) {

            if (atual->anterior != anterior) {
                return false;
            }

            anterior = atual;
            ++contagem;
        }

        return anterior == fim_ && contagem == tamanho_;
    }

    // Remove todos os nós e deixa a lista vazia
    void limpar() noexcept {
        No* atual = inicio_;

        while (atual != nullptr) {
            No* proximo = atual->proximo;
            delete atual;
            atual = proximo;
        }

        inicio_ = nullptr;
        fim_ = nullptr;
        tamanho_ = 0;
    }

private:
    // Cada nó guarda um valor e os endereços dos seus vizinhos
    struct No {
        std::string valor;
        No* anterior;
        No* proximo;
    };

    No* inicio_ = nullptr;
    No* fim_ = nullptr;
    std::size_t tamanho_ = 0;

    // Desconecta um nó dos vizinhos e libera sua memória
    void desconectar_e_apagar(No* no) noexcept {
        if (no->anterior != nullptr) {
            no->anterior->proximo = no->proximo;
        } else {
            // Se não possui anterior, ele era o primeiro nó
            inicio_ = no->proximo;
        }

        if (no->proximo != nullptr) {
            no->proximo->anterior = no->anterior;
        } else {
            // Se não possui próximo, ele era o último nó
            fim_ = no->anterior;
        }

        delete no;
        --tamanho_;
    }
};

} // namespace curadoria

#endif
