bool isPerfectSquare(const int num)
{
	if(num == 1) return true;

	long long lb = 1;
	long long ub = num;
	long long mid, sq;

	while(lb <= ub)
	{
		mid = (lb + ub) / 2;

		sq = mid * mid;

		if(sq == num) return true;

		else if(sq > num) ub = mid - 1;

		else lb = mid + 1;
		
	}

	return false;
}