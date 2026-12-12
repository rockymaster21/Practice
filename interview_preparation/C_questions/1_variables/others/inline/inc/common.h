#ifndef __INLINE_H_
#define __INLINE_H_

#include <stdio.h>

static inline int max(int a, int b)
{
    return (a > b)? a : b;
}

#endif