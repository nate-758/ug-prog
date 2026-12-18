
int ft_iterative_factorial(int nbr){
    if(nbr < 0)
        return 0;
    else if(nbr == 0)
        return 1;
    else{
        int count = 1;
        int totale = 1;
        while(count <= nbr){
            totale = totale * count;
            count ++;}
        return totale;
        
        }
    }
