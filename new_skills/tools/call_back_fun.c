#include <stdio.h>

typedef struct inerrupt_cb_st
{
    int cnt;
    int core_id;
}int_cb_t;

typedef void (*callback_fun)(int_cb_t*);

void print_callback(int_cb_t *id)
{
    printf("button pressed\tcount :%d and id: %d\n",id->cnt,id->core_id);
}

void loop(int_cb_t cb_st)
{
    static int cnt;
    cb_st.cnt = cnt;
	
    callback_fun fun=&print_callback;
	
    for (int i=0; i < 10; i++)
    {
        if(i == 7)
        {
            fun(&cb_st);
        }
    }
	
    cnt++;
}

int main(void)
{
    int_cb_t func = {0,20}; 
    
    loop(func);
    loop(func);
    loop(func);
    loop(func);
    
    return 0;
}