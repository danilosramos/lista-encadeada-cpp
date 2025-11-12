# Generic Linked List in C++ (Object-Oriented Implementation)

This project consists of the implementation of a **Generic Singly Linked List** using the principles of Object-Oriented Programming (OOP) in C++.

The implementation aims to demonstrate knowledge of basic data structures and the application of OOP concepts, such as inheritance and _templates_ (generics).

## Demonstrated Concepts

*   **Data Structure:** Implementation of a Singly Linked List, including basic operations such as insertion, removal, search, and traversal.
*   **Object-Oriented Programming (OOP):**
    *   **Templates (`template <typename T>`):** Allows the list to store any data type, making the structure generic and reusable.
    *   **Inheritance:** The main class (`MinhaListaEncadeada`) inherits from an abstract interface (`ListaEncadeadaAbstrata`), ensuring the correct implementation of mandatory methods.
    *   **Encapsulation:** Use of classes for `Elemento` (list node) and exception handling.
*   **Memory Management:** Use of `new` and `delete` for dynamic allocation and deallocation of list nodes.

## Project Structure

| File | Description |
| :-- | :-- |
| `ListaEncadeadaAbstrata.h` | Interface (abstract class) that defines the list methods. |
| `MinhaListaEncadeada.h` | Concrete implementation of the linked list. |
| `Elemento.h` | Class that represents the list node. |
| `excecoes.h` | File for error and exception handling. |
| `main.cpp` | Test file to demonstrate the list's functionality. |

## How to Compile and Run

1.  Ensure you have a C++ compiler (such as g++) installed.
2.  Compile the project:
    
    ```shell
    g++ -std=c++17 main.cpp -o lista_encadeada_test
    ```
    
3.  Run the test:
    
    ```shell
    ./lista_encadeada_test
    ```
    

**Language:** C++ **Topics:** Linked List, Data Structures, OOP, Templates.
