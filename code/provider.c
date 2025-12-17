#include "provider.h"

int globle_var;
static int privat_globle_var;

int globle_foo(void)
{
    int counter_test = 100;
    return ++counter_test;
}

static int privat_globle_foo(void)
{
    static int counter_test = 100;
    return ++counter_test;
}

void foo(void)
{
    globle_var = 40;
    privat_globle_var = 60;
    
    globle_foo();
    privat_globle_foo();
}
