

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int8_t speed_1 = 7; // 0x8833888833884488 07     // 2^8 (0-255)  -128 to 127
    int16_t speed_2 = 7; // 0x8833888833884488 07 00  // 2^16 
    int32_t speed_3= 7; // 0x8833888833884488 07 00 00 00 // 2^32
    int64_t speed_4 = 7; // 0x8833888833884488 07 00 00 00 00 00 00 00 // 2^64
    
    uint8_t speed_5 = 77; //
    uint16_t speed_6 = 77; //
    uint32_t speed_7 = 77; //
    uint64_t speed_8 = 77; //
    
    char c = 'A';                  // 1 byte, character
    
    float f = 3.14f;               // 4 bytes, single precision
    double d = 3.1415926535;       // 8 bytes, double precision
    
    
    
    return 0;
}




/* 

0123456789abcdef  

0000 = 0x0
0001 = 0x1
0010 = 0x2
0000 = 0x0
0000 = 0x0
0000 = 0x0
0000 = 0x0
0000 = 0x0
0000 = 0x0
0000 = 0x0
0000 = 0x0
0000 = 0x0
.
.
.
1111 = 0xf


0x1f


bit = 0 or 1;

 */



/* 
alwiin
 */

/* 
bit = 1 or 0;
byte =  8 bit(00 00 1111)

data in real time = 3000;
 */



/* 
/* 
/* -------------------------------------
   Integer Types
   ------------------------------------- */
/* 
uint16_t rpm = 255; //(r/m)
// NOTE(ARUN): int8_t rpm_1 = -128; //(r/m) -128 0 127

int16_t rpm_1 = -32769; //(r/m) -32768 0 32767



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
/* 
float f = 3.14f;               // 4 bytes, single precision
double d = 3.1415926535;       // 8 bytes, double precision
long double ld = 3.14159265358979L; // 16 bytes (system dependent)

/* -------------------------------------
   Other Basic Types
   ------------------------------------- */
//_Bool flag = 1;                // boolean type in C



