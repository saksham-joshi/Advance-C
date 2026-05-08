bool isVowel(char ch)
{
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
    ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U';
}

char* reverseVowels(char* s)
{
    char *left = s;
    char *right = s + strlen(s) - 1;

    while(left < right)
    {
        const bool l_vow = isVowel(*left);
        const bool r_vow = isVowel(*right);
    
        if(l_vow && r_vow)
        {
            char temp = *left;
            *left = *right;
            *right = temp;

            ++left;
            --right;
        }
        else
        {
            if(!l_vow) ++left;

            if(!r_vow) --right;
        }
    }

    return s;
}