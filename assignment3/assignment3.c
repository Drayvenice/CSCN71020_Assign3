#include <stdio.h>
#include <string.h>

const char* rpstest(const char* p1, const char* p2) {
    if (p1 == NULL || p2 == NULL) {
        return "Invalid";
    }

    // Player1 win
    if (strcmp(p1, "Rock") == 0 && strcmp(p2, "Scissors") == 0) {
        return "Player1";
    }
    if (strcmp(p1, "Paper") == 0 && strcmp(p2, "Rock") == 0) {
        return "Player1";
    }
    if (strcmp(p1, "Scissors") == 0 && strcmp(p2, "Paper") == 0) {
        return "Player1";
    } if (p1 == NULL || p2 == NULL) {
        return "Invalid";
    }

    
    if (strcmp(p1, p2) == 0) {
        return "Draw";
    }
    if (p1 == NULL || p2 == NULL) {
        return "Invalid";
    }

    if (strcmp(p1, "Rock") == 0 && strcmp(p2, "Paper") == 0) {
        return "Player2";
    }
    if (strcmp(p1, "Paper") == 0 && strcmp(p2, "Scissors") == 0) {
        return "Player2";
    }
    if (strcmp(p1, "Scissors") == 0 && strcmp(p2, "Rock") == 0) {
        return "Player2";
    }



   
   
}



