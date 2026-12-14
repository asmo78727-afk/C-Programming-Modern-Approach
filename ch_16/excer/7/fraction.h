#ifndef FRACTION_H_INCLUDED
#define FRACTION_H_INCLUDED

struct fraction
{
    int numerator;
    int denominator;
};
struct fraction gcd(struct fraction num);
struct fraction sum_fraction(struct fraction num1,struct fraction num2);
struct fraction sub_fraction(struct fraction num1,struct fraction num2);
struct fraction Multiply_fraction(struct fraction num1,struct fraction num2);
struct fraction divide_fraction(struct fraction num1,struct fraction num2);
#endif // FRACTION_H_INCLUDED
