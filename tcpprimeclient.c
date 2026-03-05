// TCP Client – Prime Number Check

#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

#define PORT 8081
#define BUF_SIZE 1024

int main()
{
    int sock;
    struct sockaddr_in server_addr;
    char num[BUF_SIZE], response[BUF_SIZE];

    // Create socket
    sock = socket(AF_INET, SOCK_STREAM, 0);

    // Server address
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(PORT);
    server_addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    // Connect to server
    connect(sock, (struct sockaddr *)&server_addr, sizeof(server_addr));

    // Input number
    printf("Enter a number: ");
    scanf("%s", num);

    // Send number
    send(sock, num, strlen(num), 0);

    // Receive result
    recv(sock, response, BUF_SIZE, 0);
    printf("Server says: %s\n", response);

    // Close socket
    close(sock);

    return 0;
}