#ifndef SHAPES_FUNCTIONS_H_INCLUDED
#define SHAPES_FUNCTIONS_H_INCLUDED

#define RECTANGLE 0
#define CIRCLE 1
#define PI 3.14f
struct point { int x, y; };
struct rectangle { struct point upper_left, lower_right; };
struct shape
{
    int shape_kind; /* RECTANGLE or CIRCLE */
    struct point center; /* coordinates of center */
    union
    {
        struct
        {
            int height, width;
        } rectangle;
        struct
        {
            int radius;
        } circle;
    } u;
};

int areas (struct shape s, float *area);
struct shape po_shift(struct shape s,struct point sh);
struct shape scales(struct shape s , double c);

#endif // SHAPES_FUNCTIONS_H_INCLUDED
