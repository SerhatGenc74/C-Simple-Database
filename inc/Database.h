#pragma once 
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include "Types.h"
#include "Music.h"

#define FILE_NAME "music_db.dat"
#ifndef ACTION_H
#define ACTION_H

void DB_AddMusic(Music_t *music1);
void DB_RemoveMusic();
void DB_UpdateMusic();
void DB_ReadAllMusic();

#endif