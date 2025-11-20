#include<stdio.h>
#include"limits.h"

int main(){

    printf("=== data type sizes (in bytes) ===\n");

    printf("char            = %zu\n", sizeof (char) );
    printf("signed char     = %zu\n", sizeof (signed char) );
    printf("unsigned int    = %zu\n", sizeof(unsigned int));
    printf("short           = %zu\n", sizeof (short) );
    printf("int             = %zu\n", sizeof (int));
    printf("signed int      = %zu\n", sizeof(signed int));
    printf("unsigned int    = %zu\n", sizeof(unsigned int));
    printf("long            = %zu\n", sizeof(long));
    printf("long long       = %zu\n", sizeof(long long));
    printf("unsigned int    = %zu\n", sizeof(unsigned int));
    printf("signed int      = %zu\n", sizeof(signed int));
    printf("float           = %zu\n", sizeof(float));
    printf("double          = %zu\n", sizeof(double));
    printf("long double     = %zu\n", sizeof(long double));
    printf("signed          = %zu\n", sizeof(signed));

    printf("\n-------------------- Print Range of all data taype-------------------\n ");

    printf("\n Range for char       --> %d to %d",CHAR_MIN,CHAR_MAX);
    printf("\n Range for short      --> %d to %d",SHRT_MIN,SHRT_MAX);
    printf("\n Range for int        --> %d to %d",INT_MIN,INT_MAX);
    printf("\n Range for long       --> %d to %d",LONG_MIN,LONG_MAX);
    printf("\n Range for long long  --> %d to %d",LLONG_MIN,LLONG_MAX);

    printf("\n Range for unsigned short  --> %d to %d",USHRT_MAX);
    printf("\n Range for unsigned char   --> %d to %d",UCHAR_MAX);
    printf("Range for   unsigned int     --> %d to %d",UINT_MAX);

    return 0;
}
