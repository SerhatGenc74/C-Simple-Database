#include "Database.h"

void DB_AddMusic(Music_t *music1)
{

    FILE *fptr;

    fptr = fopen(FILE_NAME, "ab");
    if (fptr == NULL)
    {
        printf("The file is not opened.");
        exit(-1);
    }
    else
    {
        fwrite(music1, sizeof(Music_t), 1, fptr);
        fclose(fptr);
        printf("successfully writed");
    }
}

void DB_ReadAllMusic()
{
    FILE *file;
    Music_t music;
    file = fopen(FILE_NAME, "rb");

    if (file == NULL) {
        perror("Dosya acilamadi");
        return;
    }
   
    while (fread(&music, sizeof(music), 1, file) == 1)
    {
        printf("Song: %s , Singer: %s\n", music.song, music.singer);
    }
    
    if (ferror(file)) {
        puts("Okuma sirasinda bir hata olustu.");
    } else if (feof(file)) {
        puts("--- Tum kayitlar listelendi (EOF) ---");
    }
    
    fclose(file);
}