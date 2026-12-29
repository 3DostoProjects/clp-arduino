# Botão com dupla função

Um só botão liga o motor no toque curto e desliga no toque longo.

## Objetivo

Economizar botões no painel.

## Material

- CLP 24 Vcc baseado em Arduino Nano
- Botoeira e motor com módulo MOSFET

## Ligações

| Componente | Pino |
| --- | --- |
| Botoeira | 14 |
| Motor | 10 |

## Bibliotecas

Não precisa instalar bibliotecas além das que já vêm com a placa.

## Como usar

1. Abra a pasta do código na Arduino IDE, escolha a placa e a porta e clique em Carregar.
2. Toque curto: até meio segundo. Toque longo: 2 segundos.

## Créditos

Adaptado de um código de Bruno Raniere, que é o autor da lógica do toque curto e longo. A minha parte é o uso com motor em PWM no CLP.

## Licença

O arquivo [LICENSE](../LICENSE) vale **só para a minha parte** deste projeto. Os trechos de Bruno Raniere continuam sendo dos seus autores e não estão cobertos por essa licença. Para usar esses trechos fora do estudo, consulte o autor original.

---

**Dostoiewsky Carvalho** | [DostoLab Tecnologia LTDA](https://dostolab.com.br)
