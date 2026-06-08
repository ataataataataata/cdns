#include "packet.h"
#include "socket.h"
#include "parser.h"

#define PACKET_SIZE 1024

int main(int argc, char *argv[]) {

    char* domain = argv[1];

    int sock=createSocket();

    char packet[PACKET_SIZE];
    int len = buildPacket(packet,domain);
    int a = sendPacket(sock,packet,len);

    char buffer[PACKET_SIZE];
    int b = receivePacket(sock,buffer,sizeof(buffer));

    char ip[16];
    parseResponse(buffer,sizeof(buffer),ip);

    printf("%s -> %s\n",domain,ip);

}
