#include "Vector2.h"
#include "Body.h"
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

Body *createCircle(BodyType bt, Vector2 velocity, Vector2 position, float mass, float density, float gravity, float restitution, float radius) {
    Body *circle = malloc(sizeof(Body));
    circle->bt = bt;
    circle->shape = circle;
    circle->velocity = velocity;
    circle->position = position;
    circle->mass = mass;
    circle->density = density;
    circle->gravity = gravity;
    circle->restitution = restitution;
    circle->radius = radius;
    return circle;
}

Body *createRectangle(BodyType bt, Vector2 velocity, Vector2 position, float mass, float density, float gravity, float restitution, float width, float height) {
    Body *rectangle = malloc(sizeof(Body));
    rectangle->bt = bt;
    rectangle->shape = rectangle;
    rectangle->velocity = velocity;
    rectangle->position = position;
    rectangle->mass = mass;
    rectangle->density = density;
    rectangle->gravity = gravity;
    rectangle->restitution = restitution;
    rectangle->rect.height = height;
    rectangle->rect.width = width;

    return rectangle;
}

Body *createTriangle(BodyType bt, Vector2 velocity, Vector2 position, float mass, float density, float gravity, float restitution, float base, float height) {
    Body *triangle = malloc(sizeof(Body));
    triangle->bt = bt;
    triangle->shape = triangle;
    triangle->velocity = velocity;
    triangle->position = position;
    triangle->mass = mass;
    triangle->density = density;
    triangle->gravity = gravity;
    triangle->restitution = restitution;
    triangle->tri.base = base;
    triangle->tri.height = height;

    return triangle;
}

void bodyApplyForce(Body *body, Vector2 force) {
    body->force = addVectors(body->force, force);
};

void bodyApplyGravity(Body *body, Vector2 gravity) {
    Vector2 gForce = scaleVector(gravity, body->mass);
    body->force = addVectors(body->force, gForce);
}

void bodyIntegrate(Body *body, float dt) {
    Vector2 acceleration = scaleVector(body->force, body->invMass);
    body->velocity = addVectors(body->velocity, scaleVector(acceleration, dt));
    body->position = addVectors(body->position, scaleVector(body->velocity, dt));
    body->force = (Vector2){0.0f, 0.0f};
}
