#include "Vector2.h"
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

Vector2 addVectors(Vector2 vecA, Vector2 vecB) {
    Vector2 addedVector = (Vector2){vecA.x + vecB.x, vecA.y + vecA.y};

    return addedVector;
}

Vector2 subtractVectors(Vector2 vecA, Vector2 vecB) {
    Vector2 subtractedVector = (Vector2){vecA.x - vecB.x, vecA.y - vecB.y};

    return subtractedVector;
}

Vector2 scaleVector(Vector2 vec, float scale) {
    Vector2 scaledVector = (Vector2){vec.x * scale, vec.y * scale};

    return scaledVector;
}

Vector2 vectorDot(Vector2 vecA, Vector2 vecB) {
    Vector2 vecDot = (Vector2){vecA.x * vecB.x, vecA.y * vecB.y};

    return vecDot;
}

Vector2 vectorLength(Vector2 vecLength) {
    Vector2 length = (Vector2){sqrt((vecLength.x * vecLength.x) + (vecLength.y * vecLength.y))};

    return length;
}