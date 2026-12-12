/**
  * In embedded systems, status registers often represent multiple flags using each bit. 
  * You are given an 8-bit status register. Each bit corresponds to a different condition.
 
  * Bit-to-Flag Mapping
  * 
  * Bit	Meaning
  * 0	Power On
  * 1	Error
  * 2	Tx Ready
  * 3	Rx Ready
  * 4	Overheat
  * 5	Undervoltage
  * 6	Timeout
  * 7	Reserved
  * You must write a function that:
  * 
  * Accepts a uint8_t status_reg
  * Decodes which flags are set (bits = 1)
  * Prints only the enabled flag names, one per line, in the order of bits from LSB to MSB (0 to 7)
  */
#include <stdio.h>
#include <stdint.h>

typedef enum reg_8bit
{
	POWER_ON,
	ERROR,
	TX_READY,
	RX_READY,
	OVER_HEAT,
	UNDER_VOLTAGE,
	TIMEOUT,
	RESERVED
} reg_8bit_t;

void print_bit_status(uint8_t reg)
{
	for (int i = 0; i < 8; i++)
	{
		int val = ((reg >> i) & 1u); 
		if (val)
		{
			switch(i)
			{
				case POWER_ON:   	printf("power on\n"); 		break;
				case ERROR:	 	    printf("error\n"); 		    break;
				case TX_READY:	 	printf("tx ready\n"); 		break;
				case RX_READY:	 	printf("rx ready\n"); 		break;
				case OVER_HEAT:	 	printf("over heat\n"); 		break;
				case UNDER_VOLTAGE:	printf("under voltage\n"); 	break;
				case TIMEOUT:	 	printf("timeout\n"); 		break;
				case RESERVED:   	printf("reserved\n"); 		break;
				default: 			printf("invalid case\n");
			};
		}
	}
}

int main(void)
{
	int reg;

	printf("Enter the register value: ");
	scanf("%d", &reg);
	
	printf("Register value; 0x%08X\n", reg);

	print_bit_status(reg);
	return 0;
}	

