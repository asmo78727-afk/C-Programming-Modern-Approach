#ifndef RECT_H_INCLUDED
#define RECT_H_INCLUDED
#include<stdbool.h>

struct point { int x, y; };
struct rectangle { struct point upper_left, lower_right;};

struct point wid_hi(struct rectangle rect );
int area (struct rectangle rect);

struct point center(struct rectangle rect );
struct rectangle rect_shift(struct rectangle rect, struct point shift);

int check_point(struct rectangle rect ,struct point p_to_ch , bool *check_ans);


#endif // RECT_H_INCLUDED
