# Estudos de C

Repositório com meus estudos de linguagem C do zero, organizados por degraus de aprendizado. A ideia é registrar a evolução, as anotações e os exercícios resolvidos ao longo do curso **"Linguagem C: o curso definitivo"** (canal fromcaio).

## Roadmap (14 degraus)

- [x] 1. Tipos e entrada (`scanf`/`printf`, cast, operações básicas)
- [ ] 2. Estruturas de controle (`if`/`else`, `switch`) — em andamento
- [ ] 3. Estruturas de repetição
- [ ] 4. Vetores e matrizes
- [ ] 5. Strings
- [ ] 6. Funções
- [ ] 7. Ponteiros
- [ ] 8. `struct`, `typedef` e `enum`
- [ ] 9. Alocação dinâmica de memória
- [ ] 10. Arquivos
- [ ] 11. Vários arquivos e `Makefile`
- [ ] 12. Depuração (`gdb`, `valgrind`, `-fsanitize`)
- [ ] 13. `argc`/`argv` e matrizes dinâmicas
- [ ] 14. Projeto intermediário: monitor de sistema (`sysmonitor`)

## Estrutura do repositório

```
.
├── README.md
├── notas/
│   ├── fundamentos.md
│   └── tipos-e-operadores.md
├── degrau-01-tipos-e-entrada/
│   ├── ola-mundo.c
│   ├── teste-variaveis.c
│   ├── tipos-de-variaveis.c
│   ├── conversao-tipo.c
│   └── operacoes.c
└── degrau-02-controle/
    ├── calculadora.c
    ├── nota-estagio.c
    └── conversor-tempo.c
```

## Programas

| Arquivo | Conceitos praticados |
|---------|----------------------|
| `ola-mundo.c` | estrutura básica, `printf`, soma de inteiros |
| `teste-variaveis.c` | variáveis, `int`, `float`, string em `char[]` |
| `tipos-de-variaveis.c` | tipos inteiros e reais, `unsigned`, `const`, `sizeof` |
| `conversao-tipo.c` | cast explícito e truncamento |
| `operacoes.c` | soma, subtração, produto, divisão inteira, resto, divisão real |
| `calculadora.c` | `if`/`else if`, operador aritmético, divisão por zero |
| `nota-estagio.c` | faixas de notas com `if`/`else if`/`else`, validação de entrada |
| `conversor-tempo.c` | `/` e `%`, validação de entrada, códigos de retorno |

## Como compilar e executar

Cada arquivo `.c` é um programa independente (cada um tem sua própria `main`). Exemplo:

```bash
mkdir -p build
gcc -std=c11 -Wall -Wextra -Wpedantic -g degrau-02-controle/calculadora.c -o build/calculadora
./build/calculadora
```

No VS Code, a task de build (`Ctrl+Shift+B`) compila o arquivo ativo com essas flags e salva o executável em uma pasta `build/` na mesma pasta do arquivo.

Os executáveis e arquivos objeto não são versionados (veja `.gitignore`).

## Anotações

- [`notas/fundamentos.md`](notas/fundamentos.md)
- [`notas/tipos-e-operadores.md`](notas/tipos-e-operadores.md)
