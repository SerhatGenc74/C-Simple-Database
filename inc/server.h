#define _GNU_SOURCE
#include <sys/socket.h>
#include <netdb.h>
#include <sys/types.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h> 
#include <unistd.h>
#include "Menu.h"
#define BACKLOG 10
#ifndef SERVER_H
#define SERVER_H

    void StartServer(char* port);

#endif