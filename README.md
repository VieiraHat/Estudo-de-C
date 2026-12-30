<div align="center">

<img src="https://capsule-render.vercel.app/api?type=rect&height=200&color=0:0B1220,45:123B63,100:087EAA&text=Estudos%20em%20C&fontColor=FFFFFF&fontSize=48&fontAlignY=40&desc=Aprendendo%20na%20pr%C3%A1tica%2C%20um%20degrau%20de%20cada%20vez&descSize=18&descColor=BAE6FD&descAlignY=65" width="100%" />

<img src="https://img.shields.io/badge/LINGUAGEM-C-087EAA?style=for-the-badge&labelColor=0B1220" />
<img src="https://img.shields.io/badge/STATUS-ESTUDANDO-0EA5E9?style=for-the-badge&labelColor=0B1220" />
<img src="https://img.shields.io/badge/FOCO-FUNDAMENTOS-2563EB?style=for-the-badge&labelColor=0B1220" />

</div>

## 🧭 Sobre este repositório

Aqui registro minha evolução estudando **C do zero**, um degrau de cada vez. Gosto de entender **como as coisas funcionam por baixo**, então o foco é construir uma base sólida antes de partir para projetos maiores.

Estudo pelo curso **"Linguagem C: o curso definitivo"** (canal fromcaio) e sigo uma escada de 14 degraus: só avanço quando consigo explicar o conteúdo sem olhar, prever a saída dos programas e resolver exercícios novos sem consultar.

Este repositório reúne **anotações** e **exercícios** feitos nessa jornada. Projetos mais complexos vão ganhar repositórios próprios.

## 🪜 A escada dos 14 degraus

| # | Degrau | Status |
|:---:|:---|:---:|
| 01 | Tipos e entrada (`scanf`/`printf`, cast, operações básicas) | ✅ Concluído |
| 02 | Estruturas de controle (`if`/`else`, `switch`) | 🚧 Em andamento |
| 03 | Estruturas de repetição | ⬜ Não iniciado |
| 04 | Vetores e matrizes | ⬜ Não iniciado |
| 05 | Strings | ⬜ Não iniciado |
| 06 | Funções | ⬜ Não iniciado |
| 07 | Ponteiros | ⬜ Não iniciado |
| 08 | `struct`, `typedef` e `enum` | ⬜ Não iniciado |
| 09 | Alocação dinâmica de memória | ⬜ Não iniciado |
| 10 | Arquivos | ⬜ Não iniciado |
| 11 | Vários arquivos e `Makefile` | ⬜ Não iniciado |
| 12 | Depuração (`gdb`, `valgrind`, `-fsanitize`) | ⬜ Não iniciado |
| 13 | `argc`/`argv` e matrizes dinâmicas | ⬜ Não iniciado |
| 14 | Projeto intermediário: monitor de sistema (`sysmonitor`) | ⬜ Não iniciado |

## 📂 Estrutura

```text
.
├── README.md
├── .gitignore
└── C/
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

## 🧪 Programas

| Programa | O que pratiquei | Código |
| --- | --- | --- |
| **ola-mundo.c** | Estrutura básica, `printf` e soma de inteiros | [Ver código](C/degrau-01-tipos-e-entrada/ola-mundo.c) |
| **teste-variaveis.c** | Variáveis, `int`, `float` e string em `char[]` | [Ver código](C/degrau-01-tipos-e-entrada/teste-variaveis.c) |
| **tipos-de-variaveis.c** | Tipos inteiros e reais, `unsigned`, `const` e `sizeof` | [Ver código](C/degrau-01-tipos-e-entrada/tipos-de-variaveis.c) |
| **conversao-tipo.c** | Cast explícito e truncamento | [Ver código](C/degrau-01-tipos-e-entrada/conversao-tipo.c) |
| **operacoes.c** | Soma, diferença, produto, divisão inteira, resto e divisão real | [Ver código](C/degrau-01-tipos-e-entrada/operacoes.c) |
| **calculadora.c** | `if`/`else if`, operador escolhido e tratamento de divisão por zero | [Ver código](C/degrau-02-controle/calculadora.c) |
| **nota-estagio.c** | Faixas de notas com `if`/`else if`/`else` e validação de entrada | [Ver código](C/degrau-02-controle/nota-estagio.c) |
| **conversor-tempo.c** | `/` e `%`, validação de entrada e códigos de retorno | [Ver código](C/degrau-02-controle/conversor-tempo.c) |

## 📝 Anotações

- [**fundamentos.md**](C/notas/fundamentos.md) — variáveis, memória, tipos e `signed`/`unsigned`.
- [**tipos-e-operadores.md**](C/notas/tipos-e-operadores.md) — endereços, `scanf`, operadores aritméticos, relacionais, lógicos e ternário.

## ⚙️ Como compilar e rodar

Cada arquivo `.c` é um programa independente (cada um tem sua própria `main`). A partir da raiz do repositório:

```bash
cd C
mkdir -p build
gcc -std=c11 -Wall -Wextra -Wpedantic -g degrau-02-controle/calculadora.c -o build/calculadora
./build/calculadora
```

- `-Wall`, `-Wextra` e `-Wpedantic`: mostram avisos que ajudam a pegar erros antes de rodar.
- `-g`: inclui informações para depuração.

Os executáveis e arquivos objeto não são versionados (veja o `.gitignore`).

## 🎯 Próximos passos

- Fechar o degrau 2 com `switch` e entender bem o `break` (e o fall-through).
- Praticar `%` e validação de entrada até virar hábito.
- Seguir para repetição, vetores, strings e funções, reorganizando os exercícios conforme o curso avança.
- Transformar os aprendizados em projetos cada vez mais completos.

---

<div align="center">

Feito por **Pedro Henrique** · [@VieiraHat](https://github.com/VieiraHat)

*Aprendendo na prática, um degrau de cada vez.*

</div>
