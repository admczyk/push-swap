static void	first_sort(t_stack **a, t_stack **b, int min_rank, int max_rank)
{
	t_stack	*current;
	int		pushed;
	int		count;
	int		rank;

	pushed = 0;
	while (pushed <= max_rank - min_rank)
	{
		current = *a;
		count = 0;
		while (current != NULL)
		{
			if (current->num < (*a)->num)
				count++;
			current = current->next;
		}
		rank = count + 1;
		if (rank >= min_rank && rank <= max_rank)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
}

static void	back_a(t_stack **a, t_stack **b, int size)
{
	int		size_b;
	int		position;
	int		count_rrb;
	t_stack	*current;

	size_b = size;
	current = *b;
	position = position(current, size_b);
	count_rrb = size - position;
	if (position <= size / 2)
	{
		while (position-- > 0)
			rb(b);
	}
	else
	{
		while (count_rrb-- > 0)
			rrb(b);
	}
	pa(a, b);
	size_b--;
	size--;
}

static int	position(t_stack *current, int size_b)
{
	int		position;

	position = 0;
	while (current != NULL)
	{
		if (current->num == size_b)
			return (position);
		position++;
		current = current->next;
	}
}
