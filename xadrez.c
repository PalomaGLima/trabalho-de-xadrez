#include <stdio.h>

#define BISPO_PASSOS 5
#define TORRE_PASSOS 5
#define RAINHA_PASSOS 8

// Funções recursivas
void moverBispo(int passo) {
    if (passo == 0) return;
    printf("Diagonal: Cima + Direita\n");
    moverBispo(passo - 1);
}

void moverTorre(int passo) {
    if (passo == 0) return;
    printf("Direita\n");
    moverTorre(passo - 1);
}

void moverRainha(int passo) {
    if (passo == 0) return;
    printf("Esquerda\n");
    moverRainha(passo - 1);
}

int main() {
    printf("Movimentação do Bispo (Recursivo):\n");
    moverBispo(BISPO_PASSOS);

    printf("\nMovimentação da Torre (Recursivo):\n");
    moverTorre(TORRE_PASSOS);

    printf("\nMovimentação da Rainha (Recursivo):\n");
    moverRainha(RAINHA_PASSOS);

    printf("\nMovimentação do Cavalo (Loop com condições múltiplas):\n");

    // Simulando movimento em L: 2 para cima, 1 para direita
    // Condição: sair no segundo ciclo usando break e pular certas iterações com continue
    for (int i = 0; i < 3; i++) { // máximo 3 tentativas
        for (int j = 0; j < 2; j++) {
            if (i == 1 && j == 1) {
                printf("Direita\n");
                break;
            }

            if (i == 2) continue; // não move se i == 2

            printf("Cima\n");
        }
    }

    return 0;
}
