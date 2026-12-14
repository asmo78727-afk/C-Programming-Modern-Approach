#include <stdio.h>
#include "fraction.h"
//ch 16 q6

int main(void)
{

    struct fraction n1= {15,0}, n2= {5,5},nn,error={-1,-1};

    //nn=divide_fraction(n1,n2);
    //nn=gcd(num);
    //nn=sum_fraction(n1,n2);
    //nn= sub_fraction(str(n1,n2);
    //nn=Multiply_fraction(n1,n2);
    nn=divide_fraction(n1,n2);

    printf("%d/%d",nn.numerator,nn.denominator);

    return 0;
}
