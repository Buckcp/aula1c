#include <stdio.h>
int main(){
    int idade;
    int quantidade;
    float altura;
    double peso;
    char opcao;
    char nome[10];

    //printf("A idade do %s é: %d\n", nome, idade);
    //printf("A altura é: %e\n", altura);
    //printf("A opção é: %c\n, opcao");
    // sintaxe scanf
    //scanf("formato1", "formato2, &variavel1, &variavel2, ...")

    printf("digite a sua idade:");
    scanf("%d", &idade);
    printf("A idade é: %d\n", idade);

    printf("digite a sua altura:");
    scanf("%f", &altura);
    printf("A altura é: %f\n", altura);

    printf("Digite seu nome: ");
    scanf("%s", nome);
    printf("O nome é: %s\n", nome);

    printf("Digite a opcao:");
    scanf(" %c", &opcao);
    printf("A opcao é: %c", opcao);







    /*
    printf("%formato1, %formato2, %formato3", variavel1, varialvel2, variavel3)
    
    %d: imprime um inteiro no formato decimal.
    %i: equivalente a %d.
    %f: imprime um numero de ponto flutuante no formato padrão.
    %e: imprime um numero de ponto flutuante na notação cientifica.
    %c: imprime um unico caractere.
    %s: imprimi uma cadeia (string) de caracteres.
    */



    return 0;

}