
#include <stdio.h>
#include <string.h>

void timeConversion(char* s) {
    int hour, minute, second;

    sscanf(s, "%2d:%2d:%2d", &hour, &minute, &second);

    if (strcmp(s + 8, "AM") == 0) {
        if (hour == 12) {
            hour = 0;
        }
    }
    else {
        if (hour != 12) {
            hour += 12;
        }
    }

    printf("%02d:%02d:%02d\n", hour, minute, second);
}

int main() {
    char s[20];

    scanf("%19s", s);

    timeConversion(s);

    return 0;
}
