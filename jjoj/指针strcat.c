#include <stdio.h>

void readLine(char *s, int size) {
    fgets(s, size, stdin);
    char *p = s;
    while (*p != '\0' && *p != '\n') p++;
    *p = '\0';
}

void strCat(char *dest, const char *src) {
    while(*dest!='\0')
        dest++;
    while(*src!='\0')
        *dest++=*src++;
    *dest='\0';
}

int main(void) {
    char a[205], b[105];
    readLine(a, sizeof(a));
    readLine(b, sizeof(b));
    strCat(a, b);
    printf("%s\n", a);
    return 0;
}
