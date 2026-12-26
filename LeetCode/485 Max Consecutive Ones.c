inline static int findMaxConsecutiveOnes(const int* __array, int __len)
{
    int max = 0;

    const int* iter = __array;

    const int*const end = __array + __len;

    while(iter < end)
    {
        if(*iter == 1)
        {
            int count = 1;

            ++iter;

            while(iter < end && *iter == 1)
            {
                ++iter;
                ++count;
            }

            max = (max < count) ? count : max;
        }
        else ++iter;
    }

    return max;
}