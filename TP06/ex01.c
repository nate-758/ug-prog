int ft_get_average(int tab[], int size){
    
    if(size <= 0)
        return 0;
        
    else
    {
        int totale = 0;
        for(int i = 0; i <= size - 1; i++)
        {
            totale += tab[i];
            
        }
        int moyenne = totale / size;
        return moyenne;
    }
}
