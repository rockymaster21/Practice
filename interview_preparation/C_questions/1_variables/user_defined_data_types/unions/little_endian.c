#include <stdio.h>

union Data {
    unsigned int num;
    unsigned char bytes[4];
};

int main() {
    union Data data;

    data.num = 0x12345678;

    printf("Original value: %X\n", data.num);

    printf("Bytes in memory:\n");
    for (int i = 0; i < 4; i++) {
        printf("%02x ", data.bytes[i]);
    }

    return 0;
}