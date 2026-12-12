/**
 * @file reverse_words.c
 *
 * @brief            | write the C program for reverse the words in asentence in place.
 * @version 0.1
 * @date 2026-07-24
 *
 * @copyright Copyright (c) 2026
 *
 */

#include <stdio.h>
#include <string.h>

void reverse_string(char* str, int left, int right)
{
    while (left < right)
    {
        char temp  = str[left];
        str[left]  = str[right];
        str[right] = temp; 
        
        left++;
        right--;
    }
}

void reverse_words(const char* sentence, char* rev_sen)
{
    int k = 0;

    // Step 1: Reverse the entire sentence
    for(int i = strlen(sentence) - 1; i >= 0; i--) 
    {
        rev_sen[k++] = sentence[i];
    }
    rev_sen[k] = '\0';

    // Step 2: Reverse each individual word
    int start = 0;

    for (int i = 0; i <= k; i++)
    {
        if (rev_sen[i] == ' ' || rev_sen[i] == '\0')
        {
            reverse_string(rev_sen, start, i - 1);
            start = i + 1;    
        }
    }
}


int main()
{
    char str[] = "I am a good leader, developing new programs";
    char str1[44];

    reverse_words(str, str1);

    printf("%s\n",str1);

    return 0;
}
