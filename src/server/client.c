#include "client.h"

void StartCommunicate(char* port)
{
    struct addrinfo info, *res;
    int sockfd;
    char message_buffer[1024];

    memset(&info, 0, sizeof info);
    info.ai_family = AF_UNSPEC;
    info.ai_socktype = SOCK_STREAM;
    info.ai_flags = AI_PASSIVE;

    if (getaddrinfo("127.0.0.1", port, &info, &res) != 0)
    {
        perror("Error occured while getting addres");
    }
    sockfd = socket(res->ai_family, res->ai_socktype, res->ai_protocol);

    if (connect(sockfd, res->ai_addr, res->ai_addrlen) < 0)
    {
        perror("Error occured connect method ");
    }
    while (1)
    {   
        
        printf("Bir mesaj Yazin: ");
        fgets(message_buffer,sizeof message_buffer,stdin);
        message_buffer[strcspn(message_buffer, "\n")] = 0;
        send(sockfd,message_buffer,strlen(message_buffer),0);

        if (strcmp(message_buffer, "q") == 0) break;
        
        memset(&message_buffer,0,sizeof message_buffer);
        int bytes = recv(sockfd,message_buffer,sizeof message_buffer,0);
        printf("Gelen Mesajiniz: %s  \n",message_buffer);
        if (bytes <= 0) {
            printf("Sunucu bağlantıyı kesti.\n");
            break;
        }

        printf("\n[SUNUCUDAN]: %s\n", message_buffer);
        
    }
    close(sockfd);
       
}