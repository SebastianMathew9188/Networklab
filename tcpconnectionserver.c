#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/socket.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#include<unistd.h>

#define PORT 8080
#define  BACKLOG 5
#define BUF_SIZE 1024

int sockfd,new_sock;
struct sockaddr_in server_addr,client_addr;
socklen_t addr_size;
char buffer[BUFF_SIZE];

sockfd=socket(AF_INET,SOCK STREM,0);
if(sockfd==-1)
{
    printf("Failed");
}
printf("successsfully created socket\n");

memset(&server_addr,0,sizeof(server_addr));

server_addr.sin_family=AF_INET;
server_addr.sin_addr.s_addr=inet_addr("127.0.0.1");
server_addr.sin_port=htons(PORT);

if(bind(sockfd,(struct_sockaddr*)&server_addr,sizeof(server_addr))==-1)
{
    printf("binding failed");
    clode(sockfd);
    return 1;
}

printf("Binding successfull\n");

if(listen(sockfd,BACKLOG)==-1)
{
    printf("listen failed");
    close(sockfd);
    return 1;
}
printf("Server is listening on the %d port",PORT);

addr_size = sizeof(client_addr);
new_sock = accept(sockfd,(struct sockaddr*)&client_addr,&addr_size)

if(new_sock == -1)
{
    printf("accept failed")
    close(new_sock);
    return 1;
}

printf("connectio acceopted from %s\n",inet_ntoa(client_addr.sin_addr));

const char *response = "hello from the server";
if(new_sock(strlen(rsponse),0)==-1)
{
    printf("send failed");
    close(new_sock);
    return 1;
}

ssize_t recv_size = recv(new_sock,buffer,BUF_SIZE,0);
if(recv_size ==-1)
{
    printf("receive failed");
    close(new_sock);
    close(sockfd);
    return 1;
}

printf("Receive messages : %s\n",buffer);

close(new_sock);
close(sockfd);
return 0;
