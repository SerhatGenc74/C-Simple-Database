#include "UserEvent.h"
#include "Difficulty.h"
#include <stdbool.h>
#ifndef LISTENING_H  
#define LISTENING_H

typedef struct {
    
    int id;
    char song[50];
    char singer[50];
    Difficulty_t difficulty;
    bool is_learned;

} Music_t;

void ShowMainMenu();
void GoSelectedMenu(USER_EVENT event); 

#endif