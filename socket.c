#include "socket.h"
#include <sys/socket.h>   // socket, sendto, recvfrom
#include <arpa/inet.h>    // htons, inet_pton
#include <netinet/in.h>   // sockaddr_in
#include <unistd.h>       // close

int createSocket() {

    int sock;
    sock=socket(AF_INET, SOCK_DGRAM, 0);

    return sock;
}

int sendPacket(int sock, char *packet, int len) {
    struct sockaddr_in server;
    server.sin_family=AF_INET;
    inet_pton(AF_INET,GOOGLE_DNS,&server.sin_addr);
    server.sin_port=htons(53);

    int result =sendto(sock, packet, len, 0, (struct sockaddr*)&server, sizeof(server));

    return result;
}

int receivePacket(int sock, char *buffer, int len) {
   return recvfrom(sock,buffer,len,0,NULL,NULL);
}

int closeSocket(int sock) {
    return close(sock);
}