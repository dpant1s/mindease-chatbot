#include <string.h>
#include <stdio.h>
#include <time.h>
#include "filehandler.h"

// Function to save the detected mood with a timestamp
void save_mood_log(const char *mood) {
    FILE *file = fopen("mood_log.txt", "a");
    if (file == NULL) {
        printf("Error: Unable to save mood log.\n");
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    timestamp[strcspn(timestamp, "\n")] = '\0';  // Remove newline

    fprintf(file, "[%s] Mood: %s\n", timestamp, mood);
    fclose(file);
}
