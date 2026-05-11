#include <stdio.h>

int main(){

    float valor_venda, comissao, salario_final;

    printf("informe o valor da venda: ");
    scanf("%f", &valor_venda);
    
    if (valor_venda > 50000){
        comissao = valor_venda * 0.12;
    }else if(valor_venda >= 30000 && valor_venda <= 50000){
        comissao = valor_venda * 0.095;
    }
    else{
        comissao = valor_venda * 0.07;
    }
        salario_final = valor_venda + comissao;

        printf("O valor final é %.2f", salario_final);

    return 0;
}