#include "libft.h"

char    *ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t  i;
    size_t  str_len;
    char    *sub;

    if (!s)
        return (NULL);
    str_len = ft_strlen(s);
    if (start >= str_len)
        return (ft_substr(""));
    i = str_len - start;
    if (i > len)
        i = len;
    sub = malloc (sizeof(char) * len + 1);
    if (!sub)
        return (NULL);
    while (s[start] && i < len)
    {
        sub[i] = s[start];
        start++;
        i++;
    }
    sub[i] = 0;
    return (sub);
}