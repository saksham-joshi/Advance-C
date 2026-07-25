inline static int countSegments(char* s)
{
    if(s == NULL || *s == '\0') return 0;

    int count = 0;

    while(*s)
    {
        if(*s != ' ')
        {
            while(*s && *s != ' ') ++s;

            count++;
        }

        if(*s != '\0') ++s;
    }

    return count;
}