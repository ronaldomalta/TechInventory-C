# TechInventory-C 🖥️

Sistema de gestão de inventário de hardware desenvolvido em **Linguagem C**. Este projeto foi criado para gerir ativos tecnológicos, aplicando conceitos fundamentais de Ciência da Computação, como estruturas de dados heterogéneas, manipulação de ponteiros e algoritmos de ordenação.

## 🚀 Funcionalidades

- **Gestão de Equipamentos:** Cadastro detalhado com ID, nome, categoria e preço.
- **Visualização de Inventário:** Listagem formatada de todos os itens registados.
- **Algoritmo de Ordenação:** Implementação de **Bubble Sort** para organizar o stock por critério de preço (do mais barato ao mais caro).
- **Tratamento de Dados:** Gestão avançada de buffers e tratamento de strings (`strcspn`) para garantir a integridade das entradas do utilizador.

## 🧠 Competências Técnicas (Skills)

Este projeto demonstra domínio nos seguintes tópicos da Linguagem C:
1. **Estruturas de Dados (Structs & Typedef):** Organização de dados complexos em estruturas organizadas.
2. **Ponteiros:** Passagem de parâmetros por referência para atualização dinâmica de contadores.
3. **Lógica Algorítmica:** Implementação de loops aninhados para ordenação de dados estruturados.
4. **Gestão de I/O:** Manipulação de entradas e saídas de dados, evitando falhas de memória e buffer (`setbuf`, `fgets`).

## 🛠️ Como Executar

Precisas de um compilador C (como o GCC) instalado.

1. **Compilar:**
   ```bash
   gcc Techinventory.c -o techinventory
