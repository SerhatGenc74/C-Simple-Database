#ifndef TYPES_H
#define TYPES_H
typedef enum 
{
    easy = 1,
    medium = 2,
    hard = 3
} Difficulty_t;

typedef enum {
    QUIT,
    ADD,
    UPDATE,
    REMOVE,
    READ,
    NOTHING
} USER_EVENT;
#endif