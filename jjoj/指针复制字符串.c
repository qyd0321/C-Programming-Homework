#include <stdio.h>

void strCopy(char *dest, const char *src) {
    while(*src!='\0')
    {
        *dest++=*src++;
    }
    *dest='\0';
    
}

int main(void) {
    char src[105], dest[105];
    fgets(src, sizeof(src), stdin);
    char *p = src;
    while (*p != '\0' && *p != '\n') p++;
    *p = '\0';
    strCopy(dest, src);
    printf("%s\n", dest);
    return 0;
}
