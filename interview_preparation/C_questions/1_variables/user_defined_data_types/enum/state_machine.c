#include <stdio.h>

enum SystemState
{
    SYSTEM_INIT,
    SYSTEM_RUNNING,
    SYSTEM_SHUTDOWN
};

enum CommunicationState
{
    COMM_IDLE,
    COMM_TX,
    COMM_RX,
    COMM_ERROR
};

enum SensorState
{
    SENSOR_DISABLED,
    SENSOR_ENABLED,
    SENSOR_FAULT
};


int main()
{
    enum SystemState system = SYSTEM_INIT;
    enum CommunicationState comm = COMM_IDLE;
    enum SensorState sensor = SENSOR_DISABLED;

    int sensor_data      = 100;
    int shutdown_request = 0;

    while (system != SYSTEM_SHUTDOWN)
    {
        switch (system)
        {
            case SYSTEM_INIT:
                printf("\nSystem initialization\n");

                sensor = SENSOR_ENABLED;
                comm   = COMM_IDLE;

                system = SYSTEM_RUNNING;

                break;

            case SYSTEM_RUNNING:
                printf("\nSystem Running\n");

                // step 1: Check sensor
                if (sensor == SENSOR_ENABLED)
                {
                    printf("Sensor Enabled\n");

                    //step 2: Receive sensor data
                    comm    = COMM_RX;

                    if (comm == COMM_RX)
                    {
                        printf("Receiving sensor data : %d\n", sensor_data);

                        // Step 3; Transmit data
                        comm = COMM_TX;
                    }

                    if (comm == COMM_TX)
                    {
                        printf("Transmitting Sensor Data\n");
                        
                        comm = COMM_IDLE;
                    }
                }

                // Step 4: Check for sensor fault
                if (sensor == SENSOR_FAULT)
                {
                    printf("Sensor Fault Detected\n");
                    comm  = COMM_ERROR;
                }

                // Step 5: Handle communication error
                if (comm == COMM_ERROR)
                {
                    printf("Communication Error\n");
                    system  =   SYSTEM_SHUTDOWN;
                }

                // Step 6: shutdown request
                if (shutdown_request == 1)
                {
                    system = SYSTEM_SHUTDOWN;
                }

                // Demonstartion: stop after one cycle
                shutdown_request    =   1;

                break;

            case SYSTEM_SHUTDOWN:
                break;
        }
    }

    printf("\nSystem shutdown\n");

    return 0;
}
