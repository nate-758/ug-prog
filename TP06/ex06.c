void ft_array_cpy(int src[], int dest[], int size){
    int i = size -1;
    int j = 0;

    while(i >= 0){
        dest[j] = src[i];
        j++;
        i--;
    }
}
