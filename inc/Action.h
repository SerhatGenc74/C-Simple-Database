#pragma once 
#include "UserEvent.h"
#include "Listening.h"
#include <stdlib.h>
#include <time.h>
 #include <stdio.h>
#ifndef ACTION_H
#define ACTION_H

void GoSelectedMenu(USER_EVENT event);
void ShowMainMenu();
Music_t ShowAddMenu();
void ShowRemoveMenu();
void ShowUpdateMenu();
void ShowListMenu();
void AddMusic(Music_t *music1);


#endif