#include "shapes_functions.h"

/*
    a
    make a function to calc the area
*/
int areas (struct shape s, float *area){

    if(s.shape_kind==RECTANGLE){
        *area = s.u.rectangle.width * s.u.rectangle.height;
    }else{
        *area = PI * s.u.circle.radius*s.u.circle.radius;
    }
    return 0;
}
/*
   //b
   move x and y
*/

struct shape po_shift(struct shape s,struct point sh){
    s.center.x +=sh.x;
    s.center.y+=sh.y;

    return s;
}
/*
    //c
     Scale s by a factor of c
*/
struct shape scales(struct shape s , double c){
    if(s.shape_kind==RECTANGLE){
        s.u.rectangle.width*=c;
        s.u.rectangle.height*=c;
    }else{
        s.u.circle.radius*=c;
    }
return s;
}
