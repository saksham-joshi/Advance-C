int ascendingSortCmp(const void* __left, const void* __right)
{
    return *(int*)__left - *(int*)__right;
}

int findContentChildren(int* __greed, int gSize, int* __cookie_sizes, int sSize)
{
    qsort(__greed, gSize, sizeof(int), ascendingSortCmp);

    qsort(__cookie_sizes, sSize, sizeof(int), ascendingSortCmp);

    const int* cookie_iter = __cookie_sizes;

    const int*const cookie_sizes_end = __cookie_sizes + sSize;

    const int* greed_iter = __greed;

    const int*const greed_end = __greed + gSize;

    int output = 0;

    while(greed_iter < greed_end && cookie_iter < cookie_sizes_end)
    {
        if(*greed_iter <= *cookie_iter)
        {
            ++greed_iter;
            ++cookie_iter;
            ++output;
        }
        else ++cookie_iter;

    }

    return output;
}