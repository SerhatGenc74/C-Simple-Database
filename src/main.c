
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Menu.h"
#include "Types.h"
#include "server.h"

int main(int argc,char *argv[] )
{
    
    // USER_EVENT userevent = NOTHING;
    // while ((userevent != QUIT))
    // {
    //     int temp;
    //     char text[25];
    //     ShowMainMenu();
    //     if (fgets(text,sizeof(text),stdin))
    //     {
    //     text[strcspn(text,"\n")] = 0;
    //     temp = atoi(text); 
    //     userevent = (USER_EVENT)temp;
    //     GoSelectedMenu(userevent);
    //     }
    //     else
    //     {
    //         printf("Herhangi bir sekmeyi seçin");
    //     }
    // }
    StartServer(8080);
    return 0;
    
}
