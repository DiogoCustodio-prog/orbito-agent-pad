# Orbito (nome de trabalho)

**Dê um corpo ao seu agente de IA.** O Orbito é um companheiro físico open source para agentes de IA: um aparelho pequeno com tela redonda touch que fica na sua mesa, mostra o que o agente está fazendo, chama quando precisa de você e deixa você aprovar uma ação com um toque.

> **Status: começo, construção aberta.** Protótipo em andamento. Nada está à venda ainda e não há promessa de data. Este repositório documenta o desenho e vai receber firmware, arquivos da caixa e exemplos de integração conforme forem construídos.
>
> **Nota sobre o nome:** "Orbito" é nome de trabalho. Busca de marca (INPI), domínio e @ ainda pendentes, e outros projetos usam nomes parecidos. O nome pode mudar; código e caixa são abertos de qualquer forma. Veja [TRADEMARK.md](TRADEMARK.md).

[Read in English](README.md)

## Por que existe

Agentes trabalham em segundo plano, mas ainda pedem atenção por notificação de celular e janela de chat. O Orbito é uma superfície dedicada para essa relação:

- **Presença** — em repouso mostra a carinha do Zeno, o personagem padrão. Sem pixel art: LCD redondo de verdade.
- **Status num olhar** — trabalhando, dormindo, chamando atenção, concluído, erro. Legível do outro lado da mesa.
- **Aprovação física** — quando o agente precisa de um sim/não, ele pede no aparelho e você toca. Aprovação é de uso único (approve-once); ação sensível nunca se aprova só no gadget.
- **Mini aplicativos** — notificações, timers e funções pequenas do agente na tela touch.
- **Um gadget por agente** — a visão de longo prazo é uma squad na mesa, um corpo por agente, cada um com papel e cor próprios.

O agente continua rodando onde já roda. O Orbito é superfície de presença e aprovação, não um computador novo, e não depende do SDK de nenhum fornecedor específico.

## Um núcleo, dois corpos: pad de mesa e relógio

O mesmo núcleo removível — ESP32-S3, LCD redondo touch, IMU, carga de bateria, USB-C — encaixa em duas caixas:

- **Pad de mesa (v1, em andamento):** caixa desktop com bateria maior, pés de borracha e espaço para iterar. É a bancada de desenvolvimento.
- **Relógio (fase seguinte):** o mesmo núcleo, na mesma proporção, sai do pad e encaixa numa caixa de pulso impressa. Imprime-se só a caixa; a pulseira é padrão pronta de 22 mm, encaixada nos pinos — nada de pulseira impressa.

Regra de desenho: **nenhuma função do pad pode depender de algo que o relógio não terá** (tela maior, botão extra, fonte externa). Se funciona no pad, cabe no pulso.

Gatilho da fase relógio: pad funcionando de ponta a ponta e filmável — status/notificação real de agente na tela e aprovação real por toque.

## Hardware de referência

- Waveshare ESP32-S3-Touch-LCD-1.28 — LCD touch capacitivo redondo de 1,28", 240×240, IMU de 6 eixos, carga Li-ion, USB-C
- Bateria LiPo 3,7 V com circuito de proteção e conector JST (capacidade depende da caixa: o núcleo removível é limitado pelo tamanho do pulso)
- Caixa impressa em 3D em PETG/PLA fosco, insertos de latão e parafusos M2/M3

Lista completa e alertas de segurança: [docs/bom.md](docs/bom.md). Sem câmera e sem microfone na v1, por decisão de projeto: menos custo, mais privacidade, menos suporte.

## Como funciona

```
agente (onde já roda) → serviço local → aparelho Orbito
```

Um serviço local pequeno agrega o estado dos agentes e conversa com o aparelho; o aparelho fica simples e rápido. Estados, protocolo e fluxo de aprovação: [docs/architecture.md](docs/architecture.md).

## Estrutura do repositório

- `firmware/` — firmware do aparelho (em andamento)
- `hardware/` — arquivos da caixa e notas de montagem (STL entra com o primeiro protótipo impresso)
- `docs/` — arquitetura, BOM, issues iniciais
- `examples/` — exemplos de integração (status de agente, aprovações, mini apps)

## Como contribuir

Projeto novo, e primeiras contribuições são úteis de verdade: carinhas e animações de estado, mini apps, integrações com agentes, variações de caixa. Comece por [CONTRIBUTING.md](CONTRIBUTING.md) e pela lista inicial em [docs/issues-iniciais.md](docs/issues-iniciais.md). Português e inglês são bem-vindos.

## Licenças e marca

- Firmware e software: [MIT](LICENSE)
- Hardware e caixa: [CERN-OHL-S v2](LICENSE-HARDWARE.md)
- Nome, logo, identidade visual e o personagem Zeno: **reservados** — veja [TRADEMARK.md](TRADEMARK.md). Você pode fazer fork, construir e vender a sua versão com o seu nome; não pode vender como Orbito.

## Manutenção

Mantido pela Inovador Tech em construção aberta. Roadmap: [ROADMAP.md](ROADMAP.md).
