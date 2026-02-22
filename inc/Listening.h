#pragma once
#ifndef LISTENING_H  
#define LISTENING_H

typedef struct {
    
    int id;
    char song[50];
    char singer[50];
    float duration;
    int is_learned;    

} Music;

void ShowMainMenu();
void GoSelectedMenu(USER_EVENT event);

#endif