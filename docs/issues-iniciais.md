# Issues iniciais / Initial issues

Lista pronta para criar no GitHub após a publicação, com labels sugeridas.
Ready-to-create list for GitHub after publication, with suggested labels.

Labels sugeridas / Suggested labels: `good first issue`, `help wanted`,
`firmware`, `hardware`, `docs`, `integration`, `design`.

## Firmware e estados

1. **Hello, Orbito: face + touch** — firmware mínimo com a carinha base na
   tela redonda e reação ao toque. Labels: `firmware`, `help wanted`.
2. **State machine dos 5 estados** — working/sleeping/calling/done/error com
   prioridade e heartbeat que apaga a tela sem sinal. Labels: `firmware`.
3. **Carinhas e animações de estado** — expressões legíveis a 240×240, sem
   pixel art, para cada estado. Labels: `design`, `good first issue`.
4. **Gestão de energia** — dim quando ocioso, apagar sem heartbeat, acordar
   por toque e IMU. Labels: `firmware`, `help wanted`.

## Serviço local e integrações

5. **Protocolo agente → serviço local → aparelho** — formato JSON de estado e
   pedido de aprovação, com expiração. Labels: `integration`.
6. **Aprovação física approve-once** — fluxo completo: agente pede, aparelho
   mostra, toque aprova/rejeita uma única ação. Labels: `integration`,
   `firmware`.
7. **Integração de exemplo** — script que envia status de um agente/build
   para o serviço local. Labels: `integration`, `good first issue`.
8. **Mini app: timer/foco** — Pomodoro com presença na mesa e aviso de fim.
   Labels: `firmware`, `good first issue`.

## Hardware e caixa

9. **Caixa do pad v0** — modelo imprimível do núcleo removível já na
   proporção do relógio, com medidas reais da placa e bateria.
   Labels: `hardware`, `help wanted`.
10. **Caixa do relógio v0** — só a caixa impressa, encaixe para pulseira
    padrão pronta de 22 mm com pinos. Labels: `hardware`.
11. **Guia de montagem** — passo a passo com fotos, incluindo o alerta de
    polaridade da LiPo. Labels: `docs`, `hardware`, `good first issue`.

## Docs e comunidade

12. **Revisar README/CONTRIBUTING com os primeiros contribuidores** —
    Labels: `docs`, `good first issue`.
13. **Tradução e revisão pt-BR/en** dos documentos principais.
    Labels: `docs`, `good first issue`.
