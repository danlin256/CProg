#include <stdio.h>
#include <stdlib.h>

#define MIN(a,b) ((a < b) ? (a) : (b))
#define MAX(a,b) ((a > b) ? (a) : (b))

// Creates a new type called 'point'
typedef struct point {
    int x;
    int y;
} point;

typedef struct rect {
    point top_left;
    point bottom_right;
} rect;

int rectangle_area(const rect *r);
int rectangle_width(const rect *r);
int rectangle_height(const rect *r);

int main()
{
    // Create variable called p
    point p1 = {200, 100};
    point p2 = {400, 200};

    rect rectangle = {p1, p2};

    // Pass the address of the rectangle
    printf("%d\n", rectangle_area(&rectangle));

    return 0;
}

int rectangle_width(const rect *r)
{
    return MAX(r->bottom_right.x, r->top_left.x) - MIN(r->bottom_right.x, r->top_left.x);
}

int rectangle_height(const rect *r)
{
    return MAX(r->bottom_right.y, r->top_left.y) - MIN(r->bottom_right.y, r->top_left.y);
}

int rectangle_area(const rect *r)
{
    return rectangle_height(r) * rectangle_width(r);
}