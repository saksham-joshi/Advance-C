inline unsigned char countBitsInNumber(int n)
{
    unsigned char count = 0;

    while(n)
    {
        if(n & 1) ++count;

        n >>= 1;
    }

    return count;
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* countBits(int n, int* returnSize)
{
    ++n;

    *returnSize = n;

    int* ar = (int*) calloc(n, sizeof(int));

    int* iter = ar;
    
    for(int i = 0 ; i < n; ++i, ++iter)
    {
        *iter = countBitsInNumber(i);
    }

    return ar;
}