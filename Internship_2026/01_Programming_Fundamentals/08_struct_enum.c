#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

enum Color { RED, GREEN, BLUE };

/* squared distance is enough to compare which point is closer */
int dist_squared(Point a, Point b) {
    int dx = a.x - b.x;
    int dy = a.y - b.y;
    return dx * dx + dy * dy;
}

int main(void) {
    Point here = {2, 3};
    Point places[] = {{10, 10}, {4, 4}, {1, 9}, {3, 2}};
    int n = 4;

    int best = 0;
    for (int i = 1; i < n; i++) {
        if (dist_squared(here, places[i]) < dist_squared(here, places[best])) {
            best = i;
        }
    }
    printf("closest point to (%d, %d) is (%d, %d)\n",
           here.x, here.y, places[best].x, places[best].y);

    enum Color c = GREEN;
    printf("GREEN is stored as the number %d\n", c);
    return 0;
}
