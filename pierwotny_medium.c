static void first_sort(t_stack **a, t_stack **b, int min_rank, int max_rank)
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
