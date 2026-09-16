int check_duplicates(char **result, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (ft_atoi(result[i]) == ft_atoi(result[j]))
			{
				free_tab(result, count);
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}