#include "Listening.h"
#include "UserEvent.h"
#include "Action.h"
#include <stdio.h>
#include <stdlib.h>

int main(int argc,char *argv[] )
{
    
    USER_EVENT userevent = NOTHING;
    while ((userevent != QUIT))
    {
        ShowMainMenu();
        scanf("%d",&userevent);
        GoSelectedMenu(userevent);
        
    }
    return 0;
    
}
