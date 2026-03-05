#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/socket.h>
#include<arpa/inet.h>'
#include<netinet/in.h>
#include<unistd.h>

define WINDOW_SIZE 4

int main()
{
    int sockfd,newsock,i,j,status;
    sockl_t addr_size;
    char buffer[20],frame[20],ack[20],temp[20];
    struct sockaddr_in server_addr,client_addr;
    sockfd=socket(AF_INET<,SOCK_STREAM,0);

    memset(&server_addr,0,sizeof(server_addr));
    server_addr.sin_family=AF_INET;
    server_addr.sin_addr.s_addr=htonl(INADDR_ANY);
    server_addr.sin_port=htons(PORT);

    bind(sockfd,(struct sockaddr*)&server_addr,sizeof(server_addr));
    listen(sockfd,5);  
    addr_size=sizeof(client_addr);
    newsock=accept(sockfd,(struct sockaddr*)&client_addr,&addr_size);

    printf("Enter the text :");
    scanf("%s",buffer);

    while(i<strlen(buffer))
    {
        
    }

}