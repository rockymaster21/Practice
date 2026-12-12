#include <iostream>
#include <cstring>
#include <algorithm>

int main()
{
    char name[] {"Mallikharjun"};
    int len = std::strlen(name);

    int start = 0;
    int end = len - 1;

    while(start < end)
    {
        std::swap(name[start],name[end]);
        start++;
        end--;
    }
    printf("string: %s\n",name);
    return 0;
}