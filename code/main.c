
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

bool is_smaller(uint16_t x)
{
    return 0 < x < 100;
}

uint16_t add(uint16_t a,uint16_t b)
{
    return a+b;
}

uint16_t sub(uint16_t a,uint16_t b)
{
    return a-b;
}



int main(void)
{
    uint16_t sensor_data = 5;
    
    
    if (is_smaller(sensor_data)) 
    {
        printf("sensor_data ready");
    } 
    else 
    {
        printf("sensor_data not_ready");
    }
    
    uint16_t f = 10;
    uint16_t m = 11;
    
    uint16_t g = f < m ? add(5,4): sub(3,5);
    
    int i   = 200;
    
    int y = f +++i++ * f++;
    
    return 0;
}
