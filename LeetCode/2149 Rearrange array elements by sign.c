inline static int* rearrangeArray(int* __array, int __len, int* __new_len)
{
    *__new_len = __len;

    int* modified_arr = (int*) calloc(__len, sizeof(int));

    const int*const reader_end = __array + __len;

    const int*const writer_end = modified_arr + __len;

    int* reader = __array;

    int* writer = modified_arr;

    int* pos_of_first_neg_value = NULL;

    // writing only positive values
    while(reader < reader_end && writer < writer_end)
    {
        if(*reader >= 0)
        {
            *writer = *reader;

            writer += 2;
        }

        else if(pos_of_first_neg_value == NULL && *reader < 0) pos_of_first_neg_value = reader;

        ++reader;
    }

    // it may happen that pos_of_neg_value may got skipped
    if(pos_of_first_neg_value == NULL)
    {
        while(reader < reader_end && *reader >= 0) ++reader;

        pos_of_first_neg_value = reader;
    }

    reader = pos_of_first_neg_value;

    writer = modified_arr + 1;

    // writing negative values
    while(reader < reader_end && writer < writer_end)
    {
        if(*reader < 0)
        {
            *writer = *reader;

            writer += 2;
        }
        ++reader;
    }

    return modified_arr;
}