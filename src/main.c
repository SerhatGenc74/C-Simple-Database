#include "Listening.h"
#include "UserEvent.h"
#include <stdio.h>
#include <stdlib.h>



int main()
{
    FILE *fptr;
    USER_EVENT userevent;
    while ((userevent != QUIT))
    {
        ShowMainMenu();
        scanf("%d",&userevent);
        GoSelectedMenu(userevent);


        return 0;
    }
    
}
