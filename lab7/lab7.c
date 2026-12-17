#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define BUF 256        /* размер буфера под введённую строку */
#define MAX_WORDS 3    /* фамилия, имя, отчество */

static void strip_newline(char *s)
{
    size_t n = strlen(s);
    while (n > 0 && (s[n - 1] == '\n' || s[n - 1] == '\r')) {
        s[--n] = '\0';
    }
}

static int split_words(char *copy, char *words[MAX_WORDS], int max_words)
{
    int count = 0;

    for (char *word = strtok(copy, " \t"); word != NULL;
         word = strtok(NULL, " \t")) {
        if (count < max_words) {
            words[count] = word;
        }
        count++;
    }

    return count;
}

static void print_initials(char *words[MAX_WORDS], int count)
{
    printf("Инициалы: ");
    for (int i = 0; i < count; i++) {
        char first = (char)tolower((unsigned char)words[i][0]);
        printf("%c.", first);
    }
    printf("\n");
}

int main(void)
{
    char fio[BUF];

    printf("Введите ФИО через пробел\n");
    printf("(Enter - пример \"pahmutov marat dmitrievich\"): ");
    fflush(stdout);

    if (fgets(fio, sizeof fio, stdin) == NULL) {
        printf("\nКонец ввода.\n");
        return 1;
    }
    strip_newline(fio);

    /* Пустой ввод - берём пример из задания. */
    if (fio[0] == '\0') {
        snprintf(fio, sizeof fio, "%s", "pahmutov marat dmitrievich");
    }

    printf("\nВход: \"%s\"\n", fio);

    /* Копия нужна, потому что strtok меняет строку. */
    char copy[BUF];
    snprintf(copy, sizeof copy, "%s", fio);

    char *words[MAX_WORDS] = {NULL, NULL, NULL};
    int count = split_words(copy, words, MAX_WORDS);

    if (count != MAX_WORDS) {
        printf("Ошибка: нужно ровно три слова (фамилия, имя, отчество), ");
        printf("а получено %d.\n", count);
        return 1;
    }

    printf("\nСлова и их длины:\n");
    for (int i = 0; i < count; i++) {
        if (!isalpha((unsigned char)words[i][0])) {
            printf("Ошибка: слово \"%s\" должно начинаться с латинской буквы.\n",
                   words[i]);
            return 1;
        }
        printf("  %d) %-12s длина %zu\n", i + 1, words[i], strlen(words[i]));
    }

    printf("\n");
    print_initials(words, count);

    return 0;
}
