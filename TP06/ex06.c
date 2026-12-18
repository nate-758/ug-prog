void ft_array_cpy(int src[], int dest[], int size)
{
    int i = 0;

    if (!src || !dest || size <= 0)
        return;

    while (i < size)
    {
        dest[i] = src[size - 1 - i];
        i++;
    }
}
