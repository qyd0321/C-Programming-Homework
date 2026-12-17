
int valid(char *s)
{
    if(!((*s>='a' && *s<='z') ||
         (*s>='A' && *s<='Z') ||
         *s=='_'))
        return 0;

    s++;

    while(*s!='\0')
    {
        if(!((*s>='a' && *s<='z') ||
             (*s>='A' && *s<='Z') ||
             (*s>='0' && *s<='9') ||
             *s=='_'))
            return 0;

        s++;
    }

    return 1;
}
