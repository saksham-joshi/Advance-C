typedef struct 
{
    int count;
    int first_index;
} Pair;

int firstUniqChar(char* s)
{
    Pair ar[26] = { {0} };

    int idx = 0;

    while(*s)
    {
        if(ar[*s - 'a'].count) ar[*s - 'a'].count += 1;

        else ar[*s - 'a'] = (Pair){ 1, idx };
        
        ++idx;

        ++s;
    }

    int output = -1;

    for(unsigned char i = 0 ; i < 26; ++i)
    {
        if(ar[i].count == 1)
        {
            if(output == -1) output = ar[i].first_index;

            else output = output > ar[i].first_index ? ar[i].first_index : output;
        }
    }

    return output;
}