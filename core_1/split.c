#include "libft.h" 

char **ft_split(char const *s, char c)
{
    
}

int main(void)
{
    char **arr;

    arr = ft_split(",,hello,,42,amman,,", ',');

    printf("%s\n", arr[0]);  // hello
    printf("%s\n", arr[1]);  // 42
    printf("%s\n", arr[2]);  // amman

    return (0);
}