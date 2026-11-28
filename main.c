#include <stdio.h>

int main(void) {
    double x;
    double y;

    printf("Enter the x and y coordinates: \n");
    scanf("%lf%lf",&x,&y);

    if (x > 0 && y > 0) {
        printf("The coordinates (%g,%g) are in the first quadrant",x,y);

    }
    else if (x<0 && y>0) {
        printf("The coordinates (%g,%g) are in the second quadrant",x,y);

    }
    else if (x>0 && y<0) {
        printf("The coordinates (%g,%g) are in the third quadrant",x,y);
    }
    else if (x<0 && y<0) {
        printf("The coordinates (%g,%g) are in the fourth quadrant",x,y);

    }
    else
        printf("The coordinates (%g,%g) are in the origin",x,y);
    return 0;

}
