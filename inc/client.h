#define _GNU_SOURCE
#include <sys/socket.h>
#include <netdb.h>
#include <sys/types.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h> 
#include <unistd.h>
#ifndef CLIENT_H
#define CLIENT_H
    void StartCommunicate(char* port);
#endif