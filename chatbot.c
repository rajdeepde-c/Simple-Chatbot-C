#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toLowerCase(char str[]) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower((unsigned char)str[i]);
    }
}

int main() {
    char input[100];

    printf("=====================================\n");
    printf("   Welcome to Simple AI Chatbot!     \n");
    printf("   (Type 'bye' to exit the chat)     \n");
    printf("=====================================\n\n");

    while (1) {
        printf("You: ");
        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }
        input[strcspn(input, "\n")] = 0;
        toLowerCase(input);

        if (strcmp(input, "bye") == 0 || strcmp(input, "exit") == 0) {
            printf("Bot: Goodbye! Best of luck with your internship!\n");
            break;
        } else if (strstr(input, "hi") != NULL || strstr(input, "hello") != NULL) {
            printf("Bot: Hello! How can I help you today?\n");
        } else if (strstr(input, "name") != NULL) {
            printf("Bot: I am a Rule-Based Chatbot created in C.\n");
        } else if (strstr(input, "internship") != NULL) {
            printf("Bot: Build projects, upload them to GitHub, and keep applying!\n");
        } else {
            printf("Bot: Sorry, I didn't understand that. Try asking about 'internship' or my 'name'.\n");
        }
    }

    return 0;
}
