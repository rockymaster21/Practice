#include <stdio.h>
#include <stdlib.h>

// Function to write data
void writeData(FILE *fp)
{
    fprintf(fp, "101 Mallikharjun 45000\n");
    fprintf(fp, "101 Mallikharjun 45000\n");
}

// Function to read data
void readData(FILE *fp)
{
    char buffer[100];

    rewind(fp);  // pointer moved to starting of file

    printf("\nFile content:\n");

    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }
}

// Function to append data
void appendData(FILE *fp)
{
    fprintf(fp, "103 Kiran 55000\n");
}

// Main function
int main()
{
    FILE *fp;

    // Open file for reading and writing
    fp = fopen("employee.txt", "w+");
    if (fp == NULL)
    {
        perror("File opening filed");
        return 1;
    }

    // Write data
    writeData(fp);

    // Read data
    readData(fp);

    // Switch from reading to writing
    fseek(fp, 0, SEEK_END);

    // Append data
    appendData(fp);

    // Read updated data
    readData(fp);

    fclose(fp);

    return 0;
}

