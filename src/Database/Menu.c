#include "Types.h"
#include "Menu.h"
#include "Database.h"
#include <string.h>

void clearscreen()
{
    system("clear");
}

void ShowMainMenu()
{
    printf("SELECT OPERATION FIRST \n");
    printf("PRESS 1 FOR ADD \n");
    printf("PRESS 2 FOR UPDATE \n");
    printf("PRESS 3 FOR REMOVE \n");
    printf("PRESS 4 FOR LIST ALL \n");
    printf("PRESS 0 FOR QUIT \n");
}


void ShowRemoveMenu()
{
}
void ShowUpdateMenu()
{
}


void GoSelectedMenu(USER_EVENT event)
{
    clearscreen();
    switch (event)
    {
    case QUIT:
    {
        exit(0);
    }

    case ADD:
    {
        Music_t addmusic;
        addmusic.id = 1;
        
        printf("Write a song name : ");
        fgets(addmusic.song, sizeof(addmusic.song), stdin);
        addmusic.song[strcspn(addmusic.song, "\n")] = 0;

        printf("Write a songer name : ");
        fgets(addmusic.singer, sizeof(addmusic.singer), stdin);
        addmusic.singer[strcspn(addmusic.singer, "\n")] = 0;

        DB_AddMusic(&addmusic);
        break;
    }

    case UPDATE:
        break;
    case REMOVE:
        break;
    case READ:
        DB_ReadAllMusic();
        break;
    default:
        break;
    }
}