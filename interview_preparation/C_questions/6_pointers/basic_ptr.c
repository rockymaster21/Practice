/**
 *	  int 	 *p;   ---> pointer declaration for integer data type: pointer point to the integer data only
 *	  char 	 *p;   ---> pointer declaration for char data type   : pointer point to the charcter data only 
 *	  float  *p;   ---> pointer declaration for float data type  : pointer point to the float data type only
 *	  double *p;   ---> pointer declaration for double data type : pointer point to the double data type only
 *	  
 *	  |<<<<<<< double pointer >>>>>>>>|
 *	  int    *p;   ---> pointer pointing to the integer data type
 *	  int   **p;   ---> pointer pointing to the (int *) data type
 *	  int  ***p;   ---> pointer pointing to the (int **) data type
 *	  int ****p;   ---> pointer pointing to the (int ***) data type
 *
 *	  Note: 
 *	  	single star(*) is for  pointer declaration and if remaing stars(*) are belongs to data type only.
 *
 *	  |<<<<<<< Access and modify data using pointers >>>>>>>|
 *	     *p   ---> for single star(*) in the declaration
 *	    **p   ---> for double star(*) in the declaration
 *	   ***p   ---> for triple star(*) in the declaration
 *	  ****p   ---> for quatraple(4)  star(*) in the declaration
 */

#include <stdio.h>


int main()
{
	int x = 40;
	
	int    *p  = &x;  // pointing to the    x integer variable
	int   **q  = &p;  // pointing to the   *p integer pointer variable
	int  ***r  = &q;  // pointing to the  **q integer pointer variable
	int ****s  = &r;  // pointing to the ***r integer pointer variable

	printf("Address of variable: %p , value: %d\n", &x, x); 	

	printf("Address of pointer: %p  pointer contained Address: %p pointer contains Address value %d\n", &p, p,    *p);
	printf("Address of pointer: %p  pointer contained Address: %p pointer contains Address value %d\n", &q, q,   **q);
	printf("Address of pointer: %p  pointer contained Address: %p pointer contains Address value %d\n", &r, r,  ***r);
	printf("Address of pointer: %p  pointer contained Address: %p pointer contains Address value %d\n", &s, s, ****s);

	return 0;
}

/**
 * output:
 *
 * Address of variable: 0x7ffe53548c84 , value: 40
 * Address of pointer: 0x7ffe53548c88  pointer contained Address: 0x7ffe53548c84 pointer contains Address value 40
 * Address of pointer: 0x7ffe53548c90  pointer contained Address: 0x7ffe53548c88 pointer contains Address value 40
 * Address of pointer: 0x7ffe53548c98  pointer contained Address: 0x7ffe53548c90 pointer contains Address value 40
 * Address of pointer: 0x7ffe53548ca0  pointer contained Address: 0x7ffe53548c98 pointer contains Address value 40
 *
 */
