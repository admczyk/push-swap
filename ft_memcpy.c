#include "push_swap.h"

void	*ft_memcpy(void *d, const void *s, size_t len)
{
	size_t			i;
	unsigned char	*dest;
	unsigned char	*src;

	if (d == NULL && s == NULL)
		return (NULL);
	i = 0;
	dest = (unsigned char *)d;
	src = (unsigned char *)s;
	while (i < len)
	{
		dest[i] = (unsigned char)src[i];
		i++;
	}
	return (d);
}