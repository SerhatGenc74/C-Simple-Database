#include "UserEvent.h"
#include "Action.h"
#include <string.h>

void ShowMainMenu()
{
    printf("SELECT OPERATION FIRST \n");
    printf("PRESS 1 FOR ADD \n");
    printf("PRESS 2 FOR UPDATE \n");
    printf("PRESS 3 FOR REMOVE \n");
    printf("PRESS 4 FOR LIST ALL \n");
    printf("PRESS 0 FOR QUIT \n");
}

void AddMusic(Music_t *music1)
{

    FILE *fptr;

    fptr = fopen("database.txt", "a");
    if (fptr == NULL)
    {
        printf("The file is not opened.");
        exit(-1);
    }
    else
    {   
        fprintf(fptr, "%d , %s , %s, %d, %d\n", 
            music1->id, 
            music1->song, 
            music1->singer, 
            music1->difficulty, 
            music1->is_learned); 

        fclose(fptr);
        printf("successfully writed");
        
        
    }


}
void ReadAllMusic()
{
    FILE *file;
    file = fopen("database.txt","r");
    char text[256];
    
    rewind(file);
    
    while (fgets(text,256,file) != NULL)
    {
        printf("%s",text);

    }
    fclose(file);
    
}

void ShowRemoveMenu()
{
    
}
void ShowUpdateMenu()
{
    
}
void ShowListMenu()
{
}
void clearscreen()
{
    system("clear");
}

void GoSelectedMenu(USER_EVENT event)
{
    system("clear");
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
        addmusic.is_learned = 1;
        addmusic.difficulty = medium;
        
        printf("Write a song name : ");
        fgets(addmusic.song,sizeof(addmusic.song),stdin);
        addmusic.song[strcspn(addmusic.song, "\n")] = 0;
        
        printf("Write a songer name : ");
        fgets(addmusic.singer,sizeof(addmusic.singer),stdin);
        addmusic.singer[strcspn(addmusic.singer, "\n")] = 0;

        AddMusic(&addmusic);
        break;
    }
        
    case UPDATE:
        break;
    case REMOVE:
        break;
    case READ:
        ReadAllMusic();
        break;
    default:
        break;
    }
}