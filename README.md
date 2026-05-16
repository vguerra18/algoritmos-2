# ALG-2 - Estrutura de Dados e Algoritmos

Coleção de exercícios e implementações de algoritmos e estruturas de dados em linguagem C, desenvolvidos como trabalho acadêmico.

## 📋 Descrição

Este repositório contém soluções para exercícios práticos de disciplinas relacionadas a Algoritmos e Estrutura de Dados. O projeto é organizado em listas de exercícios, cada uma focando em conceitos específicos.

## 📁 Estrutura do Projeto

```
ALG-2/
├── ALG2/              # Exercícios básicos de Algoritmos
│   ├── exer1.c - exer8.c
│   └── ...
├── lista2/            # Lista 2 - Exercícios intermediários
│   ├── exer1.c - exer8.c
│   ├── output/        # Saídas dos programas
│   └── ...
├── lista4/            # Lista 4 - Exercícios avançados
│   └── ...
├── lista5/            # Lista 5 - Exercícios complementares
│   └── ...
└── README.md          # Este arquivo
```

## 🎯 Conteúdo por Lista

### ALG2
Exercícios fundamentais cobrindo:
- Conceitos básicos de programação C
- Operações com números e strings
- Manipulação de arrays e vetores
- Funções e modularização

### Lista 2
Exercícios intermediários com foco em:
- Estruturas de dados lineares
- Algoritmos de busca e ordenação
- Operações com listas
- Análise de complexidade

### Lista 4
Exercícios avançados incluindo:
- Estruturas de dados complexas
- Algoritmos otimizados
- Trabalho com ponteiros e alocação dinâmica
- Aplicações práticas

### Lista 5
Exercícios complementares e desafios:
- Integração de conceitos
- Problemas do mundo real
- Otimização de código
- Testes de performance

## 🛠️ Requisitos

- **Compilador C**: gcc ou clang
- **Padrão C99 ou superior**
- **Make**: (opcional) para compilação em lote

## 📦 Compilação

Para compilar um exercício específico:

```bash
# Exemplo: compilar exer1.c da ALG2
gcc -o exer1 ALG2/exer1.c

# Exemplo: compilar exer2.c da lista2
gcc -o exer2 lista2/exer2.c -lm
```

Para compilar todos os exercícios de uma lista:

```bash
# Compilar todos da lista2
cd lista2
for file in exer*.c; do
    gcc -o "${file%.c}" "$file" -lm
done
cd ..
```

## ▶️ Execução

```bash
# Executar um exercício compilado
./exer1

# Executar e redirecionar saída
./exer2 > output.txt
```

## 📝 Notas Importantes

- Cada exercício é independente e pode ser compilado separadamente
- A pasta `output/` contém exemplos de saídas esperadas
- Alguns exercícios requerem a flag `-lm` para linkar a biblioteca matemática
- Consulte os comentários dentro de cada arquivo `.c` para entender o objetivo do exercício

## 💡 Dicas

1. **Estudar o código**: Leia atentamente os comentários e a lógica de cada solução
2. **Testar com casos diferentes**: Experimente com diferentes entradas
3. **Analisar complexidade**: Pense na eficiência do algoritmo implementado
4. **Aprender com erros**: Se um exercício falhar, entenda o motivo

## 📚 Conceitos Abordados

- **Programação C**: Sintaxe, variáveis, operadores
- **Controle de fluxo**: Condicionais, loops
- **Funções**: Declaração, parâmetros, retorno
- **Arrays e Vetores**: Manipulação e iteração
- **Ponteiros**: Referência, desreferência, alocação dinâmica
- **Estruturas**: Tipos compostos e registros
- **Algoritmos**: Busca, ordenação, recursão
- **Estruturas de Dados**: Listas, pilhas, filas
- **Arquivos**: Leitura e escrita de dados

## 👨‍💻 Autor

**Vinicius Mariano**

## 📄 Licença

Este projeto é fornecido como material acadêmico.

---

**Desenvolvido como trabalho acadêmico de Algoritmos e Estrutura de Dados**
