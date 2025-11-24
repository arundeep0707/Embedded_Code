

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    
    char c = 'A';                  
    float f = 3.14f;               
    float aa = 5.98f;
    float bb = 7.98f;
    double d = 3.1415926535; 
    _Bool flag = 1;       
    
    uint8_t a1 = 2;
    uint16_t ab = 2;
    uint32_t ac = 2;
    uint64_t ad = 0x1929394455667788;
    
    int8_t ae = 2;
    int16_t af = 2;
    int32_t ag = 2;
    int64_t ah = 2;
    
    return 0;
}



/* 
bit = 1 or 0;
byte =  8 bit(00 00 1111)

data in real time = 3000;
 */

/* 
short s =  65535;              // 2 bytes
unsigned short us = 65000;     // 2 bytes unsigned

int i = 1000;                  // usually 4 bytes
unsigned int ui = 4000U;       // unsigned int

long l = 123456;               // 4 or 8 bytes (platform dependent)
unsigned long ul = 987654UL;

long long ll = 1234567890LL;   // at least 8 bytes
unsigned long long ull = 9876543210ULL;
 */



/* 
signed char sc = -10;          // signed 1 byte
unsigned char uc = 250;        // unsigned 1 byte
 */



/* 
double d = 3.1415926535;       // 8 bytes, double precision
long double ld = 3.14159265358979L; // 16 bytes (system dependent)
 */
