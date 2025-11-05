/*
** EPITECH PROJECT, 2025
** training
** File description:
** my_str_to_word_array
*/

#include <stdlib.h>
#include <stdio.h>

static int delimiter(char c)
{
    return (c == ' ');
}

static int count_words(const char *str)
{
    int count = 0;
    int in_word = 0;

    for (int i = 0; str[i]; i++) {
        if (!delimiter(str[i]) && !in_word) {
            in_word = 1;
            count++;
        } else if (delimiter(str[i])) {
            in_word = 0;
        }
    }
    return count;
}

static char *copy_word(const char *src, int *index)
{
    int len = 0;
    int start = *index;

    while (src[*index] && !delimiter(src[*index])) {
        (*index)++;
        len++;
    }

    char *word = malloc((len + 1) * sizeof(char));
    if (!word)
        return NULL;

    for (int i = 0; i < len; i++)
        word[i] = src[start + i];
    word[len] = '\0';

    return word;
}

char **my_str_to_word_array(const char *str)
{
    if (!str)
        return NULL;

    int word_count = count_words(str);
    char **array = malloc((word_count + 1) * sizeof(char *));
    if (!array)
        return NULL;

    int i = 0;
    int j = 0;
    while (str[i]) {
        while (str[i] && delimiter(str[i]))
            i++;
        if (str[i]) {
            array[j] = copy_word(str, &i);
            if (!array[j])
                return NULL;
            j++;
        }
    }
    array[j] = NULL;
    return array;
}

int main(void)
{
    char *sentence = "black live matter ...revolution";
    char **words = my_str_to_word_array(sentence);

    for (int i = 0; words[i] != NULL; i++)
        printf("<%s>\n", words[i]);

    for (int i = 0; words[i] != NULL; i++)
        free(words[i]);
    free(words);

    return 0;
}