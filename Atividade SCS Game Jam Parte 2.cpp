#include <stdio.h>

int main(void) {

    // Constantes
    #define LIMITE_EQUIPES 10
    const float MULTIPLICADOR = 1.5;

    // Declaração das variáveis para entrada de dados
    char letra_jogo;
    int membros;
    float nota_base;
    double tempo_ms;

    printf(" Cadastro da Equipe - Game Jam SCS Games \n");
    printf("(Limite de equipes no laboratorio: %d)\n\n", LIMITE_EQUIPES);

    printf("Letra inicial do nome do jogo: ");
    scanf(" %c", &letra_jogo);

    printf("Numero de membros na equipe: ");
    scanf("%d", &membros);

    printf("Nota base dos jurados (design): ");
    scanf("%f", &nota_base);

    printf("Tempo de renderizacao do mapa principal (ms): ");
    scanf("%lf", &tempo_ms);

    // Processamento (Dado -> Informacao) 
    float score_final = nota_base * MULTIPLICADOR;

    //  Saida 
    printf("\n Relatorio Final da Game Jam \n");
    printf("O jogo comecando com '%c' foi desenvolvido por uma equipe com %d membros.\n",
           letra_jogo, membros);
    printf("Os jurados avaliaram o design com nota base %.2f.\n", nota_base);
    printf("O mapa principal levou %.3lf ms para renderizar.\n", tempo_ms);
    printf("Aplicando o multiplicador especial do evento (%.2f), ", MULTIPLICADOR);
    printf("o Score Final da equipe foi: %.2f\n", score_final);

    return 0;
}

