inline static long long sum_till_n(int __n)
{
    return (__n * (__n + 1)) / 2;
}

inline static int missingNumber(int* __array, const int __len)
{
    const int*const end = __array + __len;

    long long sum_of_array_values = 0;

    while(__array < end)
    {
        sum_of_array_values += *__array;

        ++__array;
    }

    return sum_till_n(__len) - sum_of_array_values;
}