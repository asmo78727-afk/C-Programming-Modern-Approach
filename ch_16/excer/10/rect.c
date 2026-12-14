#include "rect.h"

// calc the width and hieght
struct point wid_hi(struct rectangle rect ){
    struct point x_y;
    x_y.x=rect.upper_left.x -  rect.lower_right.x;//width
    x_y.y = rect.upper_left.y -  rect.lower_right.y;//hiegh

    return x_y;
};
//a calc the area
int area (struct rectangle rect){
    struct point width_hiegh = wid_hi(rect);

    return width_hiegh.x*width_hiegh.y;
}
//b calc center
/*
    use to calc the center of rect
*/
struct point center(struct rectangle rect ){
    struct point width_hiegh = wid_hi(rect);
    struct point center_ans;
    center_ans.x= rect.lower_right.x + width_hiegh.x/2;
    center_ans.y= rect.lower_right.y + width_hiegh.y/2;
    return center_ans;
};
//c
//calc the rect after shift
struct rectangle rect_shift(struct rectangle rect, struct point shift){
    rect.upper_left.x += shift.x;
    rect.upper_left.y += shift.y;
    rect.lower_right.x += shift.x;
    rect.lower_right.y += shift.y;
    return rect;
};
//d
// check bound point
int check_point(struct rectangle rect ,struct point p_to_ch , bool *check_ans)
{
    if((p_to_ch.x >= rect.lower_right.x)&&(p_to_ch.x <= rect.upper_left.x)&&
       (p_to_ch.y >= rect.lower_right.y)&&(p_to_ch.y <= rect.upper_left.y)){
        *check_ans=1;
       }
   return 0;
}
