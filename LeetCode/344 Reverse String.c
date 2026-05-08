void reverseString(char* s, int sSize)
{
    char* right = s + sSize - 1;

    while(s < right)
    {
        char temp = *s;
        *s = *right;
        *right = temp;

        ++s;
        --right;
    }    
}