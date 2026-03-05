#include<stdio.h>
#include<stdlib.h>
#include<string.h>  
#include<sys/socket.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#include<unistd.h>


#define PORT 8082
#define BUF_SIZE 1024

const char ispalindrome(char *str)
{
    int len=strlen(len);
    for int i=0;i<len/2;i++)
    {
        if(str[i] ! =str [len -i-1])
        return "Not a palindrome";
    }
    return "palindrome";
}

int main()
{
    int sockfd,new sock;
    struct sockaddr_in server_addr,client _addr;
    socklen_t addr_size;
    char buffer[BUF_SIZE];

    sockfd =socket(AF_INET,SOCK_STREAM,0);  

    server_addr.sin_family=AF_INET;
    server_addr.sin_addr.s_addr=INADDR_ANY;
    server_addr.sin_port=htons(PORT);

    bind(sockfd(struct sockaddr*)&server_addr,sizeof(server_addr));
    listen(sockfd,5);
    printf("Palindrome server running on port %d\n",PORT);

    addr_size=sizeo(client_addr);
    new_sock=accept(struct sockaddr*)&client_addr,&addr_size);
    printf("Connection accepted from %s\n",inet_ntoa(client_addr.sin_addr));    
    recv(new_sock,buffer,BUF_SIZE,0);

    char response[BUF_SIZE];
    sprintf(response, "The string %s is %s.", buffer, ispalindrome(buffer));
    send(new_sock,strlen(response),0);  

    close(new_sock);
    close(sockfd);
    return 0;           
}