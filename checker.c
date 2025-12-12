#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

#define MAX_COMMON 1000

char *common[MAX_COMMON];
int commonCount = 0;

// Load common passwords from file
void loadCommonPasswords() {
    FILE *file = fopen("common.txt", "r");
    if (!file) {
        printf("Could not open common.txt\n");
        return;
    }
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), file) && commonCount < MAX_COMMON) {
        buffer[strcspn(buffer, "\n")] = 0; // remove newline
        common[commonCount] = strdup(buffer);
        commonCount++;
    }
    fclose(file);
}

// Check if password is common
int isCommon(char *p) {
    for (int i = 0; i < commonCount; i++) {
        if (strcasecmp(p, common[i]) == 0) return 1;
    }
    return 0;
}

// Character type checks
int hasUpper(char *p) { for (int i=0;p[i];i++) if (isupper(p[i])) return 1; return 0; }
int hasLower(char *p) { for (int i=0;p[i];i++) if (islower(p[i])) return 1; return 0; }
int hasDigit(char *p) { for (int i=0;p[i];i++) if (isdigit(p[i])) return 1; return 0; }
int hasSpecial(char *p) {
    char s[] = "!@#$%^&*()-_=+[{]}\\|;:'\",<.>/?`~";
    for (int i=0;p[i];i++)
        if (strchr(s, p[i])) return 1;
    return 0;
}

// Pattern detection
int hasPattern(char *p) {
    int len = strlen(p);
    for (int i = 0; i < len/2; i++) {
        if (p[i] == p[i+len/2] && len % (i+1) == 0) return 1;
    }
    return 0;
}

// Entropy calculation
double entropy(char *p) {
    int charset = 0;
    if (hasLower(p)) charset += 26;
    if (hasUpper(p)) charset += 26;
    if (hasDigit(p)) charset += 10;
    if (hasSpecial(p)) charset += 32;

    return strlen(p) * log2(charset);
}

// Estimated crack time
void printCrackTime(double entropy) {
    double guesses_per_sec = 1e9;
    double total = pow(2.0, entropy);
    double seconds = total / guesses_per_sec;

    if (seconds < 1.0) printf("• Estimated Crack Time: < 1 second\n");
    else if (seconds < 60.0) printf("• Estimated Crack Time: %.2f seconds\n", seconds);
    else if (seconds < 3600.0) printf("• Estimated Crack Time: %.2f minutes\n", seconds / 60.0);
    else if (seconds < 86400.0) printf("• Estimated Crack Time: %.2f hours\n", seconds / 3600.0);
    else if (seconds < 31557600.0) printf("• Estimated Crack Time: %.2f days\n", seconds / 86400.0);
    else if (seconds < 31557600.0 * 100) printf("• Estimated Crack Time: %.2f years\n", seconds / 31557600.0);
    else printf("• Estimated Crack Time: Millions of years\n");
}

// Analyze password
void analyze(char *p) {
    printf("\n=== PASSWORD ANALYSIS REPORT ===\n\n");

    int len = strlen(p);
    printf("• Length: %d\n", len);
    printf("• Uppercase: %s\n", hasUpper(p) ? "Yes" : "No");
    printf("• Lowercase: %s\n", hasLower(p) ? "Yes" : "No");
    printf("• Digits: %s\n", hasDigit(p) ? "Yes" : "No");
    printf("• Special Characters: %s\n", hasSpecial(p) ? "Yes" : "No");

    double e = entropy(p);
    printf("• Entropy: %.2f bits\n", e);
    printCrackTime(e);

    printf("• Common Password Check: %s\n", isCommon(p) ? "Very Weak (Common!)" : "OK");
    printf("• Repetition Pattern: %s\n", hasPattern(p) ? "Found (Weak)" : "None");

    printf("\n----------------------------------\n");

    if (isCommon(p) || len < 6 || e < 28) printf("Final Verdict: WEAK\n");
    else if (e < 45) printf("Final Verdict: MEDIUM\n");
    else printf("Final Verdict: STRONG\n");
}

// Main function
int main() {
    loadCommonPasswords(); 

    char password[200];
    printf("Enter password: ");
    scanf("%199s", password);

    analyze(password);

    return 0;
}
