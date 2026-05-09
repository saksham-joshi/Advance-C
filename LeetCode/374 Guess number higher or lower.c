int guess(int num);

int guessNumber(const int n){
	
    long long lb = 1;
    long long ub = n;

    while( lb <= ub )
    {
        long long mid = (ub + lb) / 2;

        int x = guess(mid);

        if(x == 0) return mid;

        else if(x == -1) ub = mid - 1;

        else lb = mid + 1;
    }

    return n;
}