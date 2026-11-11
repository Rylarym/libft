#include "libft.h"

void    *ft_memcpy(void *dest, const void *src, size_t n)
{
    size_t          i;
    unsigned char   *dest2;
    unsigned char   *src2;

    i = 0;
    dest2 = (unsigned char *)dest;
    src2 = (unsigned char *)src;
    while (i < n)
    {
        dest2[i] = src2[i];
        i++;
    }
    return (dest);
}