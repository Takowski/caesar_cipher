#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main() {
    int option;

    printf("===================================================\n");
    printf("           Welcome to the Caesar Cipher!\n");
    printf("  Have fun encrypting and decrypting messages. (╯°□°)╯︵ ┻━┻\n");
    printf("===================================================\n\n");

    printf("1. Encrypt\n");
    printf("2. Decrypt\n");
    printf("3. Exit\n");
    printf("choose your option: ");
    getchar(); // pour purger le cache
    scanf("%d", &option);

    switch (option) {
        case 1: caesarEncrypt();
            break;
    }
    return 0;
}

void caesarEncrypt() {

}

void getSentence(char* buffer,size_t sizeBuffer) {
puts("Enter your sentence:");
    fgets(buffer,sizeBuffer,stdin);
}