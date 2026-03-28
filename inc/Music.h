#include "Types.h"
#include <stdbool.h>
#ifndef LISTENING_H  
#define LISTENING_H
#define MAX_NAME_LENGTH 50
#define MAX_URL_LENGTH 256
#define MAX_PATH_LENGTH 256

typedef struct {
    
    int id;
    char song[MAX_NAME_LENGTH];
    char singer[MAX_NAME_LENGTH];
    char album[MAX_NAME_LENGTH];
    char url[MAX_URL_LENGTH];
    char file_path[MAX_PATH_LENGTH];

} Music_t;


#endif