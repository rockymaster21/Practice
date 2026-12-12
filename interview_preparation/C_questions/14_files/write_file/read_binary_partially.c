#include <stdio.h>

int main()
{
    FILE *fp;
    int arr[3]; // we are reading 3 elements only out of 5 elements

    fp = fopen("data.bin", "rb");

    if (fp == NULL)
        return 1;

    while (1)
    {
        size_t count = fread(arr, sizeof(int), 3, fp);

        if (count == 0)
            break;

        for (size_t i = 0; i < count; i++)
        {
            printf("%d ", arr[i]);
        }

        printf("\n");
    }

    fclose(fp);

    return 0;
}

/****
 * 
 * 1. What does fwrite(arr, sizeof(int), 5, fp) return if all five integers are written successfully?
 * 1. 5
 * 2. 20
 * 3. 1
 * 4. sizeof(int)
 * 
 * Correct : 5
 * It returns the number of complete elements written, not the total number of bytes.
 * 
 * 2. If fread() requests 5 integers but only 3 are available, what does it return?
 * 1. 5
 * 2. 3
 * 3. 0
 * 4. EOF
 * 
 * Correct answer: 3
 * fread() returns the number of complete elements successfully read.
 * 
 * 3. Which mode is used to read an existing binary file?
 * 1. w
 * 2. r
 * 3. rb
 * 4. a
 * 
 * Correct : rb
 * rb opens an existing file for binary reading.
 * 
 * 4. Can fwrite() write an entire structure?
 * 1. Yes
 * 2. No
 * 
 * Correct : Yes
 * fwrite(&s, sizeof(s), 1, fp) writes the structure's object representation.
 * 
 * 5. How do you access the third record in a binary file containing fixed-size structures?
 * 
 * 1. fseek(fp, sizeof(s)*2, SEEK_SET)
 * 2. fseek(fp, sizeof(s)*3, SEEK_SET)
 * 3. rewind(fp)
 * 4. ftell(fp)
 * 
 * Correct : fseek(fp, sizeof(s)*2, SEEK_SET)
 * The third record has index 2 because indexing starts at zero.
 *  
 */