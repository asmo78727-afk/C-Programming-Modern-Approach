#include"fraction.h"
/*
    calc gcd for fraction

*/
struct fraction error={-1,-1};
struct fraction gcd(struct fraction num)
{
    //dev error
     if(num.denominator==0){
        return error;
    }
    //code
    struct fraction num_to_return = num;
    int temp;
    if (num.numerator < 0) num.numerator = -num.numerator;
    if (num.denominator < 0) num.denominator = -num.denominator;

    while (num.denominator != 0)
    {
        temp = num.numerator % num.denominator;
        num.numerator = num.denominator;
        num.denominator = temp;
    }
    num_to_return.numerator/=num.numerator;
    num_to_return.denominator/=num.numerator;
    return num_to_return;
}
/*
sum n1+n2
*/
struct fraction sum_fraction(struct fraction num1,struct fraction num2)
{
    //dev error
     if(num1.denominator==0 || num2.denominator==0){
        return error;
    }
    //code
    struct fraction num_to_return;
    num_to_return.denominator= num1.denominator*num2.denominator;
    num_to_return.numerator=num1.denominator*num2.numerator+num2.denominator*num1.numerator;

    num_to_return= gcd(num_to_return);

    return num_to_return;
}
/*
sub n1-n2
*/
struct fraction sub_fraction(struct fraction num1,struct fraction num2)
{
    //dev error
     if(num1.denominator==0 || num2.denominator==0){
        return error;
    }
    //code
    struct fraction num_to_return;
    num_to_return.denominator= num1.denominator*num2.denominator;
    num_to_return.numerator=num1.denominator*num2.numerator-num2.denominator*num1.numerator;

    num_to_return= gcd(num_to_return);

    return num_to_return;
}


/*
multiply n1*n2
*/
struct fraction Multiply_fraction(struct fraction num1,struct fraction num2)
{
    //dev error
     if(num1.denominator==0 || num2.denominator==0){
        return error;
    }
    //code
    struct fraction num_to_return;
    num_to_return.denominator= num1.denominator*num2.denominator;
    num_to_return.numerator=num2.numerator*num1.numerator;

    num_to_return= gcd(num_to_return);

    return num_to_return;
}

/*
divide n1/n2
*/
struct fraction divide_fraction(struct fraction num1,struct fraction num2)
{
    //dev error
     if(num1.denominator==0 || num2.numerator==0){
        return error;
    }
    //code
    struct fraction num_to_return;
    int temp=num2.numerator;
    num2.numerator=num2.denominator;
    num2.denominator=temp;

    num_to_return=Multiply_fraction(num1,num2);


    return num_to_return;
}
