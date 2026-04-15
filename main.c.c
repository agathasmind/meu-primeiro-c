#include <stdio.h>
#include <stdbool.h>

int main() {
    
    // strings
    char nome[] = "Agathasmind";
    char comida[] = "coxinha";
    char email[] = "irisneumannofc@gmail.com";

    // bool
    bool abraco = true;

    // mensagens
    printf("Oi minha querida, %s\n", nome);
    printf("Compre seu salgado favorito, %s\n", comida);
    printf("Quando comprar mande mensagem para o email %s\n", email);

    // condição
    if (abraco) {
        printf("Você precisa de um abraco\n");
    } else {
        printf("Você não precisa de um abraco\n");
    }

    return 0;
}