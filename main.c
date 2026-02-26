#include <stdio.h>
#include <string.h>
#include "chatbot.h"
#include "filehandler.h"

int main() {
    char userInput[200];
    char mood[50];
    int firstMessage = 1;

    // Welcome message
    printf("Welcome to MindEase - Your Mental Wellness Companion 💬\n");
    printf("Type 'bye' anytime to end the chat.\n\n");

    // Main chat loop
    while (1) {
        if (firstMessage) {
            printf("How are you feeling today?\n> ");
            firstMessage = 0;
        } else {
            printf("How are you feeling now?\n> ");
        }

        fgets(userInput, sizeof(userInput), stdin);
        userInput[strcspn(userInput, "\n")] = '\0';

        if (strcmp(userInput, "bye") == 0) {
            printf("Take care! I'm always here if you need to talk.\n");
            break;
        }

        detect_mood(userInput, mood);
        respond_to_mood(mood);
        save_mood_log(mood);
        printf("\n");
    }

    return 0;
}
