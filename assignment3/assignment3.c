#include <stdio.h>
#include <string.h>


const char* rps_result(const char* p1, const char* p2) {
    if (p1 == NULL || p2 == NULL) {
        return "Invalid";
    }

    
    if (strcmp(p1, p2) == 0) {
        return "Draw";
    }

    
    if ((strcmp(p1, "Rock") == 0 && strcmp(p2, "Scissors") == 0) ||
        (strcmp(p1, "Paper") == 0 && strcmp(p2, "Rock") == 0) ||
        (strcmp(p1, "Scissors") == 0 && strcmp(p2, "Paper") == 0)) {
        return "Player1";
    }

    
    if ((strcmp(p2, "Rock") == 0 && strcmp(p1, "Scissors") == 0) ||
        (strcmp(p2, "Paper") == 0 && strcmp(p1, "Rock") == 0) ||
        (strcmp(p2, "Scissors") == 0 && strcmp(p1, "Paper") == 0)) {
        return "Player2";
    }

    
    return "Invalid";
}

int main() {
    printf("%s\n", rps_result("Rock", "Scissors"));   // Player1
    printf("%s\n", rps_result("Paper", "Rock"));      // Player1
    printf("%s\n", rps_result("Scissors", "Rock"));   // Player2
    printf("%s\n", rps_result("Rock", "Rock"));       // Draw
    printf("%s\n", rps_result("Stone", "Rock"));      // Invalid
    return 0;
}