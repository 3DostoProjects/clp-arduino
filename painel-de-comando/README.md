# Painel de comando com motor

Liga contator, sinaleiros e lâmpada, e controla a velocidade de um motor de 24 V.

## Objetivo

Simular um painel industrial pequeno, com partida, parada e ajuste de velocidade.

## Material

- CLP 24 Vcc baseado em Arduino Nano
- Botoeiras: verde, vermelha, amarela, vermelha e branca
- Contator, sinaleiros e lâmpada
- Motor de 24 V com módulo MOSFET IRF520

## Ligações

| Componente | Pino |
| --- | --- |
| Botoeira verde, liga (I0.0) | 2 |
| Botoeira vermelha, desliga (I0.1) | 3 |
| Contator (O0.0) | 4 |
| Sinaleiro vermelho e verde (O0.2 e O0.1) | 5 e 6 |
| Lâmpada (O0.3) | 7 |
| Motor, saída PWM (A0.6) | 10 |
| Botoeira amarela, motor (I0.2) | 14 |
| Aumenta e diminui velocidade (I0.3 e I0.4) | 15 e 16 |

## Bibliotecas

Não precisa instalar bibliotecas além das que já vêm com a placa.

## Como usar

1. Abra a pasta do código na Arduino IDE, escolha a placa e a porta e clique em Carregar.
2. Toque curto na amarela: o motor acelera aos poucos. Toque longo: desliga.
3. Vermelha e branca mudam a velocidade em 5 degraus.

## Observações

Não ligue o VCC do IRF520. Una o GND do IRF520 ao GND da fonte. Em painéis reais, use proteção e parada de emergência feitas por hardware.

## Créditos

A lógica do botão com dupla função parte de um código de Bruno Raniere.

## Licença

O arquivo [LICENSE](../LICENSE) vale **só para a minha parte** deste projeto. Os trechos de Bruno Raniere continuam sendo dos seus autores e não estão cobertos por essa licença. Para usar esses trechos fora do estudo, consulte o autor original.

---

**Dostoiewsky Carvalho** | [DostoLab Tecnologia LTDA](https://dostolab.com.br)
