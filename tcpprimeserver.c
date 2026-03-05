// TCP Server – Prime Number Check

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>

#define PORT 8081
#define BUF_SIZE 1024

// Prime checking function
const char* is_prime(int n)
{
    if (n <= 1)
        return "NOT PRIME";
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return "NOT PRIME";
    }
    return "PRIME";
}

int main()
{
    int sockfd, new_sock;
    struct sockaddr_in server_addr, client_addr;
    socklen_t addr_size;
    char buffer[BUF_SIZE];

    // Create socket
    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    // Server address
    server_addr.sin_family = AF_INET;
    server_addr.sin_addr.s_addr = INADDR_ANY;
    server_addr.sin_port = htons(PORT);

    // Bind and listen
    bind(sockfd, (struct sockaddr *)&server_addr, sizeof(server_addr));
    listen(sockfd, 5);
    printf("Prime Server running...\n");

    // Accept client
    addr_size = sizeof(client_addr);
    new_sock = accept(sockfd, (struct sockaddr *)&client_addr, &addr_size);

    // Receive number
    recv(new_sock, buffer, BUF_SIZE, 0);
    int num = atoi(buffer);

    // Check prime
    char response[BUF_SIZE];
    sprintf(response, "%d is %s", num, is_prime(num));

    // Send result
    send(new_sock, response, strlen(response), 0);

    // Close sockets
    close(new_sock);
    close(sockfd);

    return 0;
}