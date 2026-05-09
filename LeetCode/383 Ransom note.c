bool canConstruct(char* ransomNote, char* magazine)
{
    int ar[26] = { 0 };

    while(*magazine)
    {
        ar[*magazine - 'a'] += 1;

        ++magazine;
    }

    while(*ransomNote)
    {
        if(ar[*ransomNote - 'a'] == 0) return false;

        ar[*ransomNote - 'a'] -= 1;

        ++ransomNote;
    }

    return true;
}