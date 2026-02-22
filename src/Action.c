
void ShowMainMenu()
{
    printf("SELECT OPERATION FIRST \n");
    printf("PRESS 1 FOR ADD \n");
    printf("PRESS 2 FOR UPDATE \n");
    printf("PRESS 3 FOR REMOVE \n");
    printf("PRESS 4 FOR LIST ALL \n");
    printf("PRESS 0 FOR QUIT \n");
}

void GoSelectedMenu(USER_EVENT event)
{
    system("clear");
    switch (event)
    {
    case QUIT:
        exit(0);
    case ADD:
        break;
    case UPDATE:
        break;
    case REMOVE:
        break;
    
    default:
        break;
    }
    
}