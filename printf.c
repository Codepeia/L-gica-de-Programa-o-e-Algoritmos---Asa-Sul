

#include <stdio.h> //importacao da biblioteca

int main() {
    
    int numero1 = 10;
    float numero2 = 50.5;
    double numero3 = 50.2356;
    char nome[10] = "Maria";
    
    printf("Ola, meu primeiro codigo em c");
    printf("\nNome é: %s",nome);
    printf("\nOs numeros são: %d, %.2f, %.10lf, ok",
    numero1, numero2,numero3);
    
        return 0;

}