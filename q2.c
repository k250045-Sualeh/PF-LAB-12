#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main() {
    char *sntnc;
    int size;

    printf("Enter size: ");
    scanf("%d", &size);

    sntnc = (char *)malloc(size * sizeof(char));
    if (sntnc == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    getchar();

    printf("Enter a line: ");
    fgets(sntnc,size,stdin);

    sntnc[strcspn(sntnc,"\n")] = '\0';

    int len = strlen(sntnc);
    printf("Reversed: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", sntnc[i]);
    }

    printf("\n");

    free(sntnc);

    return 0;

}