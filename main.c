#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void app_main() {
    // Variáveis principais
    float temperaturaAtual = 0.0;
    float limiteMaximo = 75.0; // exemplo em graus Celsius
    int contadorLeituras = 0;

    // Estrutura de repetição para simular leituras
    for (contadorLeituras = 0; contadorLeituras < 10; contadorLeituras++) {
        // Simulação de leitura de sensor
        temperaturaAtual = (rand() % 100); // valor entre 0 e 99

        // Exibir leitura
        printf("Leitura %d: %.2f °C\n", contadorLeituras, temperaturaAtual);

        // Estrutura condicional para alerta
        if (temperaturaAtual > limiteMaximo) {
            printf("⚠️ ALERTA: Temperatura acima do limite!\n");
        }
    }
}
