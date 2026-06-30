#include <stdio.h>
int main(void) {
    char *titles[] = {"A tale of two cities",
                      "wuthering heights",
                      "Done quixote",
                      "odyssey",
                      "moby dick",
                      "hamlet",
                      "gulliver's travels"};
    char **bestbooks[3];
    char **englishbooks[4];
    char *test[3];
    test[0] = titles[0];
    bestbooks[0] = &titles[0];
    printf("%lu %s %lu\n", sizeof(test[0]), test[0], sizeof(bestbooks[0]));
}
