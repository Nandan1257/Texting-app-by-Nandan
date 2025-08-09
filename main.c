#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_MSG 256

void encrypt(char *msg, int key) {
    for (int i = 0; msg[i] != '\0'; i++) {
        msg[i] = msg[i] ^ key; // simple XOR encryption
    }
}

int main() {
    char message[MAX_MSG];
    int key = 42; // encryption key (must match between sender & receiver)

    printf("=== Evanesce-style Chat ===\n");
    printf("Type your message and press Enter.\n");
    printf("Type '/quit' to exit.\n\n");

    while (1) {
        printf("You: ");
        fgets(message, MAX_MSG, stdin);

        // remove newline
        message[strcspn(message, "\n")] = 0;

        if (strcmp(message, "/quit") == 0) {
            printf("Exiting chat...\n");
            break;
        }

        // encrypt before sending
        encrypt(message, key);
        printf("[Encrypted] %s\n", message);

        // decrypt immediately for local display (simulate receiver)
        encrypt(message, key);
        printf("Friend: %s\n\n", message);
    }

    return 0;
}
