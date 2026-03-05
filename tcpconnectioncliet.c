#include<stdio.h>
#include<stdlib.h>
#inlcude<string.h>
#inlcude<sys/socket.h>
#include<arpa/inet.h>
#include<unistd.h>
#inlcude<netinet/in.h>

#define PORT 8080
#define BUF_SIZE 1024

int main()
{
    int sockfd;
    char buffer[BUF_SIZE];
    struct sockaddr_in server_addr;

    sockfd=socket(AF_INET,SOCK_STREAM,0);
    if(sockfd==-1)
    {
        printf("socket creation is not successfull");
        close(sockfd);
        return 1;
    }
    printf("socket creation is successfull \n");

    server_addr.sin_family=AF_INET;
    server_addr.sin.addr.s_addr=inet_addr-("127.0.0.1");
    server_addr.sin_port=htons(PORT);

    if(connect(sockfd(struct sock_addr*)&server_addr,sizeof(server_addr))<0)
    {
        printf("Connection failed");
        close(sockfd);
        return 1;       
    }
    printf("connected successfully");

    ssize_t,recv_size = recv(sockfd,buffer,BUF_SIZE,0);
    if(recv_size == -1)
    {
        printf("error in receving the message");
        close(sockfd);
        return 1;
    }

    printf("message received successfully %s\n",buffer);

    const char *response = "hello from client";
    if(send(sockfd,,response,strlen(response),0==-1)
    {
        printf("error in sending the messages");
        close(sokfd);
        return 1;   
    }
    close(sockfd);
    return 0;   




}