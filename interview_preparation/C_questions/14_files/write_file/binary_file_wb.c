#include <stdio.h>

#define FILE_NAME   "data.bin"

void create_file(FILE **fp, char *mode)
{
    *fp = fopen(FILE_NAME, mode);
    if (fp == NULL) {
        perror("File open Failed");
        return;
    }
}

void writeData(FILE *fp, int arr[])
{
    // write array into file
    size_t written = fwrite(arr, sizeof(int), 5, fp);

    printf("Elements written : %zu\n", written);
} 

void readData(FILE *fp)
{
    int read_arr[5];

    rewind(fp);

    // Read array from file
    size_t count = fread(read_arr, sizeof(int), 5, fp);

    printf("Elements read : %zu\n", count);

    for (int i = 0; i < count; i++)
    {
        printf("%d ", read_arr[i]);
    }

    printf("\n");
}

int main()
{
    FILE *fp = NULL;
    char *mode = "wb+";

    int arr[5] = {10, 20, 30, 40, 50};

    create_file(&fp, mode);

    writeData(fp, arr);

    readData(fp);

    fclose(fp);

    return 0;
}
