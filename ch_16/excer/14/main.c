#include<stdio.h>
#include "shapes_functions.h"



int main(void)
{
    //a
    struct shape s={CIRCLE,.center={5-4},.u.circle.radius=5};
    struct shape rec= {RECTANGLE,.u.rectangle.height=5 , .u.rectangle.width=7 };
    float ans ;
    areas(rec,&ans);
    printf("%.2f\n",ans);
    //b
    struct point shift_value={5,6};
    struct shape p = po_shift(s,shift_value);
    printf("%d , %d\n" ,p.center.x,p.center.y);
    //c
    struct shape af;
    double c = 5;
    af= scales(s,c);
    printf("%d",af.u.circle.radius );


return 0;
}
