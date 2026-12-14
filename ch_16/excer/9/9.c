#include <stdio.h>
#include<stdbool.h>
//ch 16 q9

struct color
{
    int red;
    int green;
    int blue;
};
//a
struct color make_color(int red, int green, int blue)
{
    struct color ch ;
    ch.red = ((red>255)?255:((red<0)?0:red));
    ch.green= ((green>255)?255:((green<0)?0:green));
    ch.blue= ((blue>255)?255:((blue<0)?0:blue));

    return ch;
}

//b
int getRed(struct color c)
{

    return c.red;
}
//(c)
bool equal_color(struct color color1, struct color color2)
{

    return (color1.red==color2.red)&&(color1.blue==color2.blue)&&(color1.green==color2.green);
}

//d
struct color brighter(struct color c)
{
    if(c.blue==0 && c.green==0 && c.red==0)
        c= (struct color)
    {
        3,3,3
    };
    else
    {
        c.blue=(((c.blue<3)&&(c.blue!=0)) ? 3 : c.blue)/.7;
        c.green=(((c.green<3)&&(c.green!=0)) ? 3 : c.green)/.7;
        c.red=(((c.red<3)&&(c.red!=0)) ? 3 : c.red)/.7;

        c.blue= c.blue>255 ? 255 : c.blue;
        c.green= c.green>255 ? 255 : c.green;
        c.red= c.red>255 ? 255 : c.red;
    }

    return c;
}

//e
struct color darker(struct color c)
{
    c.blue*=.7;
    c.green*=.7;
    c.red*=.7;

    return c;
}
int main(void)
{

    const struct color MAGENTA = {255,0,255};
    const struct color green = {.red=255,.blue=255};
    return 0;
}
