#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int point[2], times[11] = {0}; //2~12 0~10
    int i,j;
    for (i = 0; i < 36000; i++) {
		point[0] = rand() % 6 + 1;
        point[1] = rand() % 6 + 1;
        times[point[0] + point[1]-2]++;
    }

    for (j = 0; j <= 10; j++)
        printf("%d\t",j+2);
	printf("\n");
    for (j = 0; j <= 10; j++)
        printf("%d\t", times[j]);
	printf("\n");
    system("pause");
    return 0;
}
