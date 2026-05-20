#include <stdio.h>

int main() {
    int numero_moradores;
    float consumo_mensal_m3, consumo_diario_litros_por_pessoa, estimativa_conta;

    printf("=== SISTEMA COMUNITARIO DE ALERTA HIDRICO ===\n");

    printf("Digite o numero de pessoas que moram na residencia: ");
    int leitura_sucesso = scanf("%d", &numero_moradores);

    if (leitura_sucesso == 0 || numero_moradores <= 0) {
        printf("\n[ERRO] Entrada invalida! O numero de moradores deve ser um numero inteiro maior que zero.\n");
        return 1;
    }

    printf("Digite o consumo de agua do ultimo mes (em metros cubicos - m3): ");
    leitura_sucesso = scanf("%f", &consumo_mensal_m3);

    if (leitura_sucesso == 0 || consumo_mensal_m3 < 0) {
        printf("\n[ERRO] Entrada invalida! O consumo deve ser um numero valido e nao pode ser negativo.\n");
        return 1;
    }

    consumo_diario_litros_por_pessoa = (consumo_mensal_m3 * 1000.0) / (numero_moradores * 30.0);

    if (consumo_mensal_m3 <= 10.0) {
        estimativa_conta = consumo_mensal_m3 * 5.50;
    } else {
        estimativa_conta = (10.0 * 5.50) + ((consumo_mensal_m3 - 10.0) * 8.90);
    }

    printf("\n--- RELATORIO DE DIAGNOSTICO ---\n");
    printf("Consumo medio por morador: %.2f Litros/dia.\n", consumo_diario_litros_por_pessoa);
    printf("Estimativa da fatura: R$ %.2f\n", estimativa_conta);
    printf("Status na Comunidade: ");

    if (consumo_diario_litros_por_pessoa <= 110.0) {
        printf("CONSUMO CONSCIENTE!\n");
        printf("Mensagem: Parabens! Sua residencia esta dentro da meta sustentavel da ONU.\n");
    } else if (consumo_diario_litros_por_pessoa <= 200.0) {
        printf("ESTADO DE ATENCAO!\n");
        printf(
            "Mensagem: O consumo esta acima do ideal (110L/dia). Tente reduzir o tempo de banho e evitar lavar calcadas.\n");
    } else {
        printf("DESPERDICIO CRITICO!\n");
        printf(
            "Mensagem: Risco para o abastecimento local! Verifique urgentemente possiveis vazamentos ou mude seus habitos.\n");
    }

    return 0;
}
