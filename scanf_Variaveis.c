

#include <stdio.h> //importacao da biblioteca

int main() {
    //declaracao de variaveis
    int n1, n2;
    float media;
    char nome[10];
    //captura dos valores
    printf("Digite o valor de n1 ");
    scanf("%d", &n1);
    fflush(stdin);
    printf("Digite o valor de n2 ");
    scanf("%d", &n2);
    fflush(stdin);
    printf("Digite o nome: ");
    scanf("%s", nome);
    fflush(stdin);
    //calculo da media
    media = (n1 + n2) /2;
    //apresentacao do resultado
    printf("%s, sua média é %f", nome, media);
    
        return 0;

}