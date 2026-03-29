#include <stdio.h>
int main()
{
    char s[100];
    int i = 0, count;
    printf("enter string:");
    scanf("%s", s);
    while (s[i] != '\0')
    {
        count = 1;
        while (s[i] == s[i + 1])
        {
            count++;
            i++;
        }
        printf("%c%d ", s[i], count);
        i++;
    }
    return 0;
}