#include <stdio.h>
#include <stdarg.h>

void firmware_log(const char *level, const char *format, ...)
{
    va_list args;

    printf("[%s] ", level);

    va_start(args, format);
    vprintf(format, args);
    va_end(args);

    printf("\n");
}

int main(void)
{
    int voltage = 4200;
    int temperature = 45;
    float current = 2.5f;

    firmware_log("INFO", "Battery voltage = %d mV", voltage);

    firmware_log("INFO", "Temperature = %d C", temperature);

    firmware_log("DEBUG", "Voltage = %d mV, Current = %.2f A",
                 voltage, (double)current);

    firmware_log("ERROR", "Battery overvoltage fault: %d mV",
                 4350);

    return 0;
}
