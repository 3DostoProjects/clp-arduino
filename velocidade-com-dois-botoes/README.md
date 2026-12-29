# Velocidade com dois botões

Um botão aumenta e o outro diminui a velocidade do motor ou o brilho de um LED.

## Objetivo

Controlar potência em degraus, sem potenciômetro.

## Material

- CLP 24 Vcc baseado em Arduino Nano (ou Arduino comum)
- 2 botoeiras e motor com módulo MOSFET, ou LED

## Ligações

| Componente | Pino |
| --- | --- |
| Aumenta (I0.3) | 15 |
| Diminui (I0.4) | 16 |
| Saída PWM (A0.6) | 10 |

## Bibliotecas

Não precisa instalar bibliotecas além das que já vêm com a placa.

## Como usar

1. Abra a pasta do código na Arduino IDE, escolha a placa e a porta e clique em Carregar.
2. Cada toque muda a potência em 51, de 0 a 255.

---

**Dostoiewsky Carvalho** | [DostoLab Tecnologia LTDA](https://dostolab.com.br)
