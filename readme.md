# 🕵️‍♂️ Detective Quest: Exploração de Mapa com Árvore Binária

Este projeto foi desenvolvido como parte da avaliação prática da disciplina de **Estrutura de Dados** (Nível Novato).

O objetivo foi implementar o sistema de navegação para um jogo de mistério, utilizando uma estrutura de dados do tipo **Árvore Binária** para representar o mapa de uma mansão. O jogador deve explorar os cômodos tomando decisões de caminho (esquerda ou direita) até encontrar uma sala sem saída (nó folha).

## 🎯 Objetivo do Projeto

Simular a exploração de um ambiente virtual não-linear. O programa deve estruturar os dados de forma hierárquica (Árvore), permitindo que o jogador navegue entre os nós (salas) através de ponteiros, validando caminhos e detectando o fim da exploração automaticamente.

## 🛠️ Competências Técnicas Desenvolvidas

Este software demonstra o domínio dos seguintes conceitos da Linguagem C:

* **Árvores Binárias:** Implementação de nós (salas) contendo dados e dois ponteiros para nós filhos (esquerda/direita).
* **Structs Auto-referenciadas:** Criação de tipos de dados complexos que apontam para si mesmos.
* **Alocação Dinâmica (`malloc`):** Gerenciamento manual de memória para criar a estrutura do mapa em tempo de execução.
* **Algoritmos de Navegação:** Uso de laços de repetição (`while`) para percorrer a estrutura de árvore baseada na entrada do usuário.
* **Lógica de Decisão:** Validação de entradas e verificação de nós-folha (fim do caminho).

## 🚀 Funcionalidades

1.  **Geração Automática do Mapa:** A estrutura da mansão é montada e conectada automaticamente no início da execução.
2.  **Navegação Interativa:** O jogador decide o trajeto escolhendo caminhos:
    * `[e]` Ir para a Esquerda.
    * `[d]` Ir para a Direita.
    * `[s]` Sair do jogo.
3.  **Sistema de Feedback:** O jogo informa constantemente o nome da sala atual e quais as opções disponíveis.
4.  **Detecção de Fim de Jogo:** O sistema reconhece automaticamente quando o jogador chega a uma sala sem saídas (Folha da árvore) e encerra a investigação.

## 📋 Como Compilar e Executar

Para rodar este projeto, é necessário um compilador C (como GCC ou MinGW).

1.  Clone este repositório ou baixe os arquivos.
2.  Abra o terminal na pasta do projeto.
3.  Compile o código:
    ```bash
    gcc detective.c -o detective
    ```
4.  Execute o programa:
    * **Windows:** `detective.exe`
    * **Linux/Mac:** `./detective`

## 🗺️ Estrutura do Mapa (Árvore)

A mansão foi estruturada com a seguinte hierarquia de salas:

* **Raiz:** Hall de Entrada
    * **Esquerda:** Sala de Estar
        * *Esq:* Biblioteca (Fim)
        * *Dir:* Jardim de Inverno (Fim)
    * **Direita:** Cozinha
        * *Esq:* Despensa (Fim)
        * *Dir:* Porao Escuro (Fim)

## 💻 Exemplo de Código (Struct Principal)

```c
typedef struct Sala {
    char nome[50];
    struct Sala *esquerda; // Ponteiro para o caminho da esquerda
    struct Sala *direita;  // Ponteiro para o caminho da direita
} Sala;

```

## Desenvolvido por:
- **Nome:** João Paulo Melo Amorim
- **Matrícula:** 2025.03.20883-2
- **Instítuição:** Estácio
- **Curso:** Análise e Desenvolvimento de Sistemas

---

*Projeto educacional - Nível Novato.*