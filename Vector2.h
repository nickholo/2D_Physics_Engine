typedef struct {
    float x;
    float y;
} Vector2;

Vector2 addVectors(Vector2 vecA, Vector2 vecB);
Vector2 subtractVectors(Vector2 vecA, Vector2 vecB);
Vector2 scaleVector(Vector2 vec, float scale);
float vectorDot(Vector2 vecA, Vector2 vecB);
float vectorLength(Vector2 vecLength);