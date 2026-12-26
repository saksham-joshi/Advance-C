inline static int* rearrangeArray(int* __array, int __len, int* __new_len)
{
    *__new_len = __len;

    int* modified_arr = (int*) calloc(__len, sizeof(int));

    const int*const reader_end = __array + __len;

    const int*const writer_end = modified_arr + __len;

    int* pos_writer = modified_arr;

    int* neg_writer = pos_writer + 1;

    const int* reader = __array;

    while(__array < reader_end)
    {
        if(*__array < 0)
        {
            *neg_writer = *__array;

            neg_writer += 2;
        }
        else
        {
            *pos_writer = *__array;

            pos_writer += 2;
        }

        ++__array;
    }

    return modified_arr;
}