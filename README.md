# Sneaky Peaky

Jogo de plataforma 2D em C++, feito para a disciplina de Técnicas de Programação (BSI) por Aléxia Koscianski e Talita Muniz.

## Ambiente de desenvolvimento

| Item | Versão / Detalhe |
|---|---|
| Sistema operacional | Linux, Ubuntu 26.04.1 LTS (64 bits), kernel 7.0 |
| Compilador | GCC / g++ 15.2.0 |
| Padrão da linguagem | C++17 (`-std=c++17`) |
| Biblioteca gráfica | SFML 2.6.2 (pacote `linux-gcc-64-bit`, incluído no repositório) |
| Módulos da SFML usados | `sfml-graphics`, `sfml-window`, `sfml-system` |
| Editor | Visual Studio Code (tarefas de compilação em `.vscode/tasks.json`) |
| Biblioteca padrão | STL (`vector`, `list`, `set`, `map`, `fstream`, `sstream`) |

> O jogo foi desenvolvido e testado somente em Linux 64 bits. Ele não foi testado em Windows nem em macOS.

## Como compilar

A SFML já vem na pasta `SFML-2.6.2-linux-gcc-64-bit/`, então não é preciso instalá-la no sistema.
Na raiz do projeto:

```bash
g++ -g -Wall -std=c++17 *.cpp \
  -ISFML-2.6.2-linux-gcc-64-bit/SFML-2.6.2/include \
  -LSFML-2.6.2-linux-gcc-64-bit/SFML-2.6.2/lib \
  -lsfml-graphics -lsfml-window -lsfml-system \
  -Wl,--disable-new-dtags,-rpath,"$PWD/SFML-2.6.2-linux-gcc-64-bit/SFML-2.6.2/lib" \
  -o jogo
```

No VS Code, use **Terminal → Run Build Task** (`Ctrl+Shift+B`), tarefa "Compilar e rodar".

## Como executar

```bash
mkdir -p save
./jogo
```

Execute o jogo a partir da raiz do projeto, porque as imagens são carregadas de `assets/`. É lá também que ficam `ranking.txt` e a pasta `save/`.

## Controles

| Ação | Jogador 1 | Jogador 2 |
|---|---|---|
| Pular | ↑ | W |
| Esquerda / Direita | ← / → | A / D |

- **ESC**: pausa e salva o jogo
- **1 a 4**: navegam pelos menus
- **Enter**: confirma o nome no ranking

## Persistência

- `save/*.txt`: estado da fase (jogadores, inimigos, obstáculos e projéteis), um arquivo por classe. Para recuperar, use **Menu → Fases → 3-Carregar jogo**.
- `ranking.txt`: as maiores pontuações, exibidas no menu Ranking.

## Estrutura

- `Ente` → `Entidade` → `Personagem` (`Jogador`, `Inimigo`) e `Obstaculo`
- `Fase` → `Fase_Rosa`, `Fase_Gelo`
- Gerenciadores `Gerenciador_Grafico` e `Gerenciador_Colisoes`
- Lista encadeada genérica `Lista<TL>` encapsulada em `ListaEntidades`
