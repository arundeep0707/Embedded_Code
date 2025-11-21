

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    /* -------------------------------------
       Integer Types
       ------------------------------------- */
    uint16_t rpm = 255; //(r/m)
    // NOTE(ARUN): int8_t rpm_1 = -128; //(r/m) -128 0 127
    
    int16_t rpm_1 = -32769; //(r/m) -32768 0 32767
    
    char c = 'A';                  // 1 byte, character
    signed char sc = -10;          // signed 1 byte
    unsigned char uc = 250;        // unsigned 1 byte
    
    short s =  65535;              // 2 bytes
    unsigned short us = 65000;     // 2 bytes unsigned
    
    int i = 1000;                  // usually 4 bytes
    unsigned int ui = 4000U;       // unsigned int
    
    long l = 123456;               // 4 or 8 bytes (platform dependent)
    unsigned long ul = 987654UL;
    
    long long ll = 1234567890LL;   // at least 8 bytes
    unsigned long long ull = 9876543210ULL;
    
    /* -------------------------------------
       Floating-point Types
       ------------------------------------- */
    float f = 3.14f;               // 4 bytes, single precision
    double d = 3.1415926535;       // 8 bytes, double precision
    long double ld = 3.14159265358979L; // 16 bytes (system dependent)
    
    /* -------------------------------------
       Other Basic Types
       ------------------------------------- */
    _Bool flag = 1;                // boolean type in C
    
    
    return 0;
}



/* 
bit = 1 or 0;
byte =  8 bit(00 00 1111)

data in real time = 3000;
 */

