#include <stdio.h>

void stringReverse(const char* sPtr);

int main(void)
{
    const char* str = "Hello World!";

    printf("原始字串: %s\n", str);
    printf("反向字串: ");
    stringReverse(str);
    printf("\n");
	system("pAuse");
    return 0;
}

void stringReverse(const char* sPtr)
{
    if (*sPtr == '\0') {
        return 1;
    }

    stringReverse(sPtr + 1);

    printf("%c", *sPtr);
}