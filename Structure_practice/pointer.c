#include <stdio.h>

// 1. 문자열 길이 구하기
int my_strlen(char *str)
{
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    return len;
}

// 2. 문자열 뒤집기
void reverse(char *str)
{
    int left = 0;
    int right = my_strlen(str) - 1;
    while (left < right)
    {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

// 3. 문자열 비교
int my_strcmp(char *s1, char *s2)
{
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
        i++;
    }
    return s1[i] - s2[i]; // 같으면 0, 다르면 차이 반환
}

int main()
{
    char str1[100] = "Hello";
    char str2[100] = "World";

    // 문자열 길이
    printf("문자열 '%s'의 길이: %d\n", str1, my_strlen(str1));

    // 문자열 뒤집기
    reverse(str1);
    printf("뒤집은 문자열: %s\n", str1);

    // 문자열 비교
    int cmp = my_strcmp("apple", "apricot");
    if (cmp == 0)
        printf("같은 문자열입니다.\n");
    else if (cmp < 0)
        printf("첫 번째 문자열이 더 작습니다.\n");
    else
        printf("첫 번째 문자열이 더 큽니다.\n");

    return 0;
}
