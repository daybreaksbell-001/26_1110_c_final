#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

const char* leet(char c) {
    int r = rand() % 2;

    switch (toupper(c)) {
        case 'A': return r ? "4" : "/\\";
        case 'E': return "3";
        case 'I': return r ? "1" : "|";
        case 'O': return "0";
        case 'S': return r ? "5" : "$";
        case 'T': return "7";
        default:  return NULL;
    }
}

int main(void) {
    int length;
    char useLower, useLeet;

    srand((unsigned int)time(NULL));

    printf("닉네임 글자수를 입력하세요: ");
    scanf("%d", &length);

    printf("소문자를 사용할까요? (y/n): ");
    scanf(" %c", &useLower);

    printf("숫자(리트스피크)를 닉네임에 포함할까요? (y/n): ");
    scanf(" %c", &useLeet);

    printf("\n생성된 닉네임: ");

    for (int i = 0; i < length; i++) {
        int ascii;

        if (useLower == 'y' || useLower == 'Y') {
            if (rand() % 2 == 0)
                ascii = 65 + rand() % 26;
            else
                ascii = 97 + rand() % 26;
        } else {
            ascii = 65 + rand() % 26;
        }

        char ch = (char)ascii;

        if (useLeet == 'y' || useLeet == 'Y') {
            const char* converted = leet(ch);
            if (converted != NULL && rand() % 2 == 0) {
                printf("%s", converted);
                continue;
            }
        }

        printf("%c", ch);
    }

    printf("\n");
    return 0;
}