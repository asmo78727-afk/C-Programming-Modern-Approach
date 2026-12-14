#include <stdio.h>
#include<stdbool.h>
#include"rect.h"
// ch 16 q 10


int main()
{   //a
    struct rectangle rect= { .upper_left={10,16} , .lower_right={2,4}};
    int area_ans= area(rect);
    printf("area of rect = %d\n",area_ans);
    //b
    struct point cent_ans=center(rect);
    printf("center point ={%d,%d} \n",cent_ans.x,cent_ans.y);
    //c
    struct point shift ={3,-2};
    struct rectangle r_a_shift = rect_shift(rect,shift);
    printf("lower_right={%d,%d} \nupper_left={%d,%d}\n",
           r_a_shift.lower_right.x ,r_a_shift.lower_right.y,
           r_a_shift.upper_left.x ,  r_a_shift.upper_left.y  );
    //d
    struct point ch_point={5,8};
    bool check_ans=0;
    check_point(rect ,ch_point, &check_ans);
    if(check_ans){
        printf("point in rect : true");
    }else{
        printf("point in rect : false");
    }

    //e

    return 0;
}

