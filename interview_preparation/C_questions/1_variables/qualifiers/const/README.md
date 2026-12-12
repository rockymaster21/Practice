```
const varibale:
```
    - used local and global variable
        const int x;                    // variable x, store the  const ineger data                 
        
        //  variable x, store the  const ineger data (static is helped to access in this perticular file(private variable to this file))
        const static x; (or)  static const x;          
        
        
        // This variable is used when the hardware is changed the value not by software      
        const volatile reg;              
    
        // pointer pointing to const int data i.e value can not change but pointer can point to another const int data variable
        const int *ptr; (or)  int const* ptr; 

        int *const ptr;        // constant pointer pointing to the same variable in the intialisation 
        
        const int *const ptr;

    - used it in function parameter
        funct(const int a, const char* k)
