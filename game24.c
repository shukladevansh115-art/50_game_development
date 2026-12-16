
#include <stdio.h>
#include <string.h>

int main(void) {
    char ans[20];
    const char seq[] = "5831";

    printf("Memorise: %s\n", seq);
    printf("Enter sequence: ");
    scanf("%19s", ans);

    if (strcmp(ans, seq) == 0)
        puts("Excellent memory!");
    else
        puts("Sequence mismatch");

    return 0;
}
