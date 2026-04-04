#include "server.h"


void StartServer(char* port)
{
    char buff[1024];

    int status, sockfd, newsock;

    struct sockaddr_storage their_addr;
    socklen_t addr_size;

    struct addrinfo hints, *res;
    memset(&hints, 0, sizeof(hints));
    hints.ai_socktype = SOCK_STREAM;
    hints.ai_family = AF_UNSPEC;
    hints.ai_flags = AI_PASSIVE;

    if ((status = getaddrinfo(NULL, port, &hints, &res)) != 0)
    {
        fprintf(stderr, "gai error %s \n", gai_strerror(status));
        exit(1);
    }

    sockfd = socket(res->ai_family, res->ai_socktype, res->ai_protocol);

    if (bind(sockfd, res->ai_addr, res->ai_addrlen) < 0)
    {
        perror("Error occured bind method ");
    }
  
    
    freeaddrinfo(res);

    listen(sockfd, BACKLOG);

    while (1)
    {
        newsock = accept(sockfd, (struct sockaddr *)&their_addr, &addr_size);
        while (1)
        {
            int status_recv = recv(newsock, buff, sizeof(buff), 0);
            if (status_recv = 0)
            {
                printf("User Quited");
                break;
            }
            else if (status_recv < 0)
            {
                perror("Hata Meydana Geldi");
            }
            else
            {
                if (buff[0] == '1')
                {
                    ShowAddMenu();
                }
                
                send(newsock,buff,sizeof buff,0);
            }
        }
        close(newsock);
    }

    close(sockfd);
}