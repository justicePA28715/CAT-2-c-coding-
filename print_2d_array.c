#include <stdio.h>
int main() {
printf("    PA106/G/28715/25\n");
printf("    ===============\n\n");
int scores[2][2] = {{65, 92}, {35, 70}};
    int i, j;
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("%d ",scores[i][j]);
        }
        printf("\n");
    }
    return 0;
}