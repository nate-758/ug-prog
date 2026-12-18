void ft_array_sort_asc(int tab[], int size)
{
    int min_index;
    int temp;

    if (!tab || size <= 1)
        return;

    for (int i = 0; i < size - 1; i++)
    {
        min_index = i;

        for (int j = i + 1; j < size; j++)
        {
            if (tab[j] < tab[min_index])
                min_index = j;
        }

        temp = tab[i];
        tab[i] = tab[min_index];
        tab[min_index] = temp;
    }
}  

