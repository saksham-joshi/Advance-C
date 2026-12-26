inline static void reverse(int* __left, int* __right)
{
    while(__left < __right)
    {
        const int temp = *__left;

        *__left = *__right;

        *__right = temp;

        ++__left;

        --__right;
    }
}

inline static void rotate(int* __array, const int __len, int __k)
{
    if(__k == 0 || __array == NULL || __len <= 1) return;

    __k %= __len;

    reverse(__array, __array + __len - 1);

    reverse(__array + __k, __array + __len - 1);

    reverse(__array, __array + __k - 1);
}