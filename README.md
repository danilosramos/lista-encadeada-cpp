# Lista Encadeada Genérica em C++ (Implementação Orientada a Objetos)

Este projeto consiste na implementação de uma **Lista Encadeada Simples Genérica** utilizando os princípios da Programação Orientada a Objetos (POO) em C++.

A implementação visa demonstrar o conhecimento em estruturas de dados básicas e a aplicação de conceitos de POO, como herança e *templates* (genéricos).

## Conceitos Demonstrados

*   **Estrutura de Dados:** Implementação de uma Lista Encadeada Simples, incluindo operações básicas como inserção, remoção, busca e travessia.
*   **Programação Orientada a Objetos (POO):**
    *   **Templates (`template <typename T>`):** Permite que a lista armazene qualquer tipo de dado, tornando a estrutura genérica e reutilizável.
    *   **Herança:** A classe principal (`MinhaListaEncadeada`) herda de uma interface abstrata (`ListaEncadeadaAbstrata`), garantindo a correta implementação dos métodos obrigatórios.
    *   **Encapsulamento:** Uso de classes para `Elemento` (nó da lista) e tratamento de exceções.
*   **Gerenciamento de Memória:** Uso de `new` e `delete` para alocação e desalocação dinâmica dos nós da lista.

## Estrutura do Projeto

| Arquivo | Descrição |
| :--- | :--- |
| `ListaEncadeadaAbstrata.h` | Interface (classe abstrata) que define os métodos da lista. |
| `MinhaListaEncadeada.h` | Implementação concreta da lista encadeada. |
| `Elemento.h` | Classe que representa o nó da lista. |
| `excecoes.h` | Arquivo para tratamento de erros e exceções. |
| `main.cpp` | Arquivo de teste para demonstrar o funcionamento da lista. |

## Como Compilar e Executar

1.  Certifique-se de ter um compilador C++ (como g++) instalado.
2.  Compile o projeto:
    ```bash
    g++ -std=c++17 main.cpp -o lista_encadeada_test
    ```
3.  Execute o teste:
    ```bash
    ./lista_encadeada_test
    ```

---
**Linguagem:** C++
**Tópicos:** Lista Encadeada, Estruturas de Dados, POO, Templates.
'''
