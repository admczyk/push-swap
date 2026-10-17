#include "push_swap.h"

int	size_int(int n)
{
	int	size;

	size = 0;
	if (n == 0)
		return (++size);
	if (n < 0)
		size++;
	while (n != 0)
	{
		size++;
		n /= 10;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	long	num;
	int		size;
	char	*result;

	num = n;
	size = size_int(n);
	result = malloc((size + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	result[size] = '\0';
	if (num == 0)
		result[0] = '0';
	if (num < 0)
	{
		result[0] = '-';
		num *= -1;
	}
	while (num > 0)
	{
		size--;
		result[size] = (num % 10) + '0';
		num /= 10;
	}
	return (result);
}