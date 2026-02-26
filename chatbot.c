
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "chatbot.h"

// Convert string to lowercase
void to_lowercase(char *str) {
    for (int i = 0; str[i]; i++) str[i] = tolower(str[i]);
}

// Trim newline character from string
void trim_newline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

// Detect mood from input
void detect_mood(const char *input, char *mood) {
    if (strstr(input, "sad")) strcpy(mood, "sad");
    else if (strstr(input, "anxious") || strstr(input, "worried")) strcpy(mood, "anxious");
    else if (strstr(input, "happy") || strstr(input, "good")) strcpy(mood, "happy");
    else if (strstr(input, "angry") || strstr(input, "mad")) strcpy(mood, "angry");
    else if (strstr(input, "tired") || strstr(input, "exhausted")) strcpy(mood, "tired");
    else strcpy(mood, "unknown");
}

// Ask questions and score
int ask_and_score(const char *questions[], int count) {
    int total = 0, ans;
    for (int i = 0; i < count; i++) {
        printf("%s\n> ", questions[i]);
        scanf("%d", &ans); getchar();
        if (ans < 1) ans = 1;
        if (ans > 5) ans = 5;
        total += ans;
    }
    return total;
}

// Respond to mood
void respond_to_mood(const char *mood) {
    char answer[10];

    if (strcmp(mood, "sad") == 0) {
        printf("💙 I'm sorry you're feeling sad. Would you like a calming resource? (yes/no)\n> ");
        fgets(answer, sizeof(answer), stdin);
        trim_newline(answer);

        if (strcmp(answer, "yes") == 0) {
            printf("🧘 Try this 5-minute meditation: https://www.youtube.com/watch?v=inpok4MKVLM\n");
            printf("📘 Tip: Write down three things you're grateful for today.\n");
        } else {
            printf("💡 That's okay. Just take it one moment at a time.\n");
        }
    } else if (strcmp(mood, "anxious") == 0) {
        printf("🤍 It's okay to feel anxious. Try some deep breathing exercises.\n");
    } else if (strcmp(mood, "happy") == 0) {
        printf("😊 That's great to hear! Keep doing what makes you feel good.\n");
    } else if (strcmp(mood, "angry") == 0) {
        printf("🔥 It's normal to feel angry. Take a break and try grounding techniques.\n");
    } else if (strcmp(mood, "tired") == 0) {
        printf("😴 Rest is important. Listen to your body and give it time to recover.\n");
    } else {
        printf("🤔 I'm not sure I understood that. Can you tell me more about how you're feeling?\n");
    }
}
