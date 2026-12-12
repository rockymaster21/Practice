#include <stdio.h>

union Data {
    unsigned int num;
    unsigned char bytes[4];
};

int main() {
    union Data data;
    unsigned char temp;

    data.num = 0x12345678;

    // Reverse the bytes
    temp = data.bytes[0];
    data.bytes[0] = data.bytes[3];
    data.bytes[3] = temp;

    temp = data.bytes[1];
    data.bytes[1] = data.bytes[2];
    data.bytes[2] = temp;

    printf("Converted value: %X\n", data.num);

    return 0;
}