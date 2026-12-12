#include <stdio.h>
#include <string.h>

void find_char_count_in_str(const char *str)
{
    int idx = strlen(str);
    int str_cnt[idx];

    for (int i = 0; str[i] != '\0'; i++) 
    {
        int count = 0;
        for (int j = 0; str[j] != '\0'; j++)
        {
            if (str[i] == str[j])
            {
                count++;
            }
        }
        str_cnt[i] = count;
    }

    for (int i = 0; i < idx; i++)
    {
        printf("char count : %c  %d\n", str[i], str_cnt[i]);
    }
}

void find_char_count_in_str1(const char *str)
{
    int freq[256] = {0};

    // Count character occurrences
    for (int i = 0; str[i] != '\0'; i++)
    {
        freq[(unsigned char)str[i]]++;
    }

    // Print each character only once
    for (int i = 0; str[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)str[i];

        if (freq[ch] != 0)
        {
            printf("Character: %c  Count: %d\n", ch, freq[ch]);
            freq[ch] = 0;  // Mark as printed
        }
    }
}


int main()
{
    char str[] = "I speak hindi";

    find_char_count_in_str(str);
    find_char_count_in_str1(str);

    return 0;
}