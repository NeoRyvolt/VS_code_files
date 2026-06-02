#include <math.h>
#include <graphics.h>

typedef struct { float x, y, z; } Point3D;
typedef struct { int x, y; } Point2D;

// Rotate a point by angles (radians) around X, Y, Z (order: X then Y then Z)
Point3D rotate_point(Point3D p, float ax, float ay, float az) {
    float cosy = cos(ay), siny = sin(ay);
    float cosx = cos(ax), sinx = sin(ax);
    float cosz = cos(az), sinz = sin(az);

    // rotate X
    float y1 = p.y * cosx - p.z * sinx;
    float z1 = p.y * sinx + p.z * cosx;
    float x1 = p.x;

    // rotate Y
    float x2 = x1 * cosy + z1 * siny;
    float z2 = -x1 * siny + z1 * cosy;
    float y2 = y1;

    // rotate Z
    float x3 = x2 * cosz - y2 * sinz;
    float y3 = x2 * sinz + y2 * cosz;
    float z3 = z2;

    Point3D r = { x3, y3, z3 };
    return r;
}

// Simple perspective projection: screen = center + (focal * coord) / (z + dist)
Point2D project_point(Point3D p, int cx, int cy, float focal, float dist) {
    float z = p.z + dist;  // shift so points are in front of camera
    if (z == 0) z = 0.0001f;
    Point2D s;
    s.x = (int)(cx + (focal * p.x) / z);
    s.y = (int)(cy - (focal * p.y) / z); // invert y for screen coords
    return s;
}