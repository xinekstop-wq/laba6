#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#define UTF8() SetConsoleOutputCP(CP_UTF8)
#else
#define UTF8() ((void)0)
#endif

int main(void)
{
    int n, last;
    const char *word;

    UTF8();
    printf("Количество копеек (1–99): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) {
        puts("Некорректное количество.");
        return 1;
    }
    last = n % 10;
    if (n >= 11 && n <= 14) {
        word = "копеек";
    } else if (last == 1) {
        word = "копейка";
    } else if (last >= 2 && last <= 4) {
        word = "копейки";
    } else {
        word = "копеек";
    }
    printf("%d %s\n", n, word);
    return 0;
}
