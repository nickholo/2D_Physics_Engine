#include "Vector2.h"

typedef enum {
    rigid,
    kinematic, 
    dynamic
} BodyType;

typedef enum {
    circle,
    rectangle,
    triangle
} Shape;

typedef struct {
    BodyType bt;
    Shape shape;
    Vector2 velocity;
    Vector2 position;
    Vector2 force;
    float mass;
    float invMass;
    float density;
    float gravity;
    float restitution;
    union {
        float radius;
        struct {float width, height; } rect;
        struct {float base, height; } tri;
    };
} Body;

Body createBody(BodyType bt, Shape shape, Vector2 velocity, Vector2 position, float mass, float density, float gravity, float restitution);

void bodyApplyForce(Body *body, Vector2 force);

void bodyApplyGravity(Body *b, Vector2 gravity);

void bodyIntegrate(Body *b, float dt);

