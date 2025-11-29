#include <stdio.h>
#include <string.h>

int main() {
    char answers[20];         // Stores user inputs (Y/N)
    int scores[4] = {0, 0, 0, 0}; // Scores for E/I, S/N, T/F, J/P
    char mbtiType[5];         // Final MBTI type (4 letters + '\0')

    char *questions[20] = {
        // E/I questions (1–5)
        "Do you enjoy being around people more than being alone? (Y/N): ",
        "Do you like group activities over solo activities? (Y/N): ",
        "Do you often start conversations? (Y/N): ",
        "Do you feel energized when with others? (Y/N): ",
        "Do you prefer talking over writing? (Y/N): ",

        // S/N questions (6–10)
        "Do you focus more on facts than ideas? (Y/N): ",
        "Do you trust experience over imagination? (Y/N): ",
        "Do you prefer practical tasks over creative ones? (Y/N): ",
        "Do you value realism over innovation? (Y/N): ",
        "Do you prefer step-by-step instructions? (Y/N): ",

        // T/F questions (11–15)
        "Do you make decisions logically rather than emotionally? (Y/N): ",
        "Do you value fairness over harmony? (Y/N): ",
        "Do you stick to rules over feelings? (Y/N): ",
        "Do you solve problems with reason over empathy? (Y/N): ",
        "Do you give more importance to truth than tact? (Y/N): ",

        // J/P questions (16–20)
        "Do you like having a plan over being spontaneous? (Y/N): ",
        "Do you prefer order over flexibility? (Y/N): ",
        "Do you complete tasks before relaxing? (Y/N): ",
        "Do you follow schedules strictly? (Y/N): ",
        "Do you feel comfortable when things are decided? (Y/N): "
    };

    // Ask questions
    for (int i = 0; i < 20; i++) {
        char ans;
        do {
            printf("%s", questions[i]);
            scanf(" %c", &ans);
        } 

        answers[i] = ans;

        // Scoring logic
        if (i < 5) { // E/I
            if (ans == 'Y' || ans == 'y') scores[0]++; // E
            else scores[0]--; // I
        } else if (i < 10) { // S/N
            if (ans == 'Y' || ans == 'y') scores[1]++; // S
            else scores[1]--; // N
        } else if (i < 15) { // T/F
            if (ans == 'Y' || ans == 'y') scores[2]++; // T
            else scores[2]--; // F
        } else { // J/P
            if (ans == 'Y' || ans == 'y') scores[3]++; // J
            else scores[3]--; // P
        }
    }

    // Determine MBTI type
    mbtiType[0] = (scores[0] >= 0) ? 'E' : 'I';
    mbtiType[1] = (scores[1] >= 0) ? 'S' : 'N';
    mbtiType[2] = (scores[2] >= 0) ? 'T' : 'F';
    mbtiType[3] = (scores[3] >= 0) ? 'J' : 'P';
    mbtiType[4] = '\0';

    // Display final MBTI type
    printf("\nYour MBTI Type is: %s\n", mbtiType);

    return 0;
}