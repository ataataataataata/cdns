#ifndef CDNS_SOCKET_H
#define CDNS_SOCKET_H

#include <stdint.h>
#include <sys/socket.h>   // socket, sendto, recvfrom
#include <arpa/inet.h>    // htons, inet_pton
#include <netinet/in.h>   // sockaddr_in
#include <unistd.h>       // close
#include <string.h>


#define GOOGLE_DNS "8.8.8.8"

typedef struct DNSHeader{
    uint16_t id;
    uint16_t flags;
    uint16_t qdcount;
    uint16_t ancount;
    uint16_t nscount;
    uint16_t arcount;
} DnsHeader;

typedef struct DNSQuestion{
    uint16_t qtype;
    uint16_t qclass;
}DNSQuestion;

/// answer without domain name.
typedef struct Answer {
    uint16_t type;
    uint16_t class;
    uint32_t ttl;
    uint16_t rdlength;
    uint32_t rdata;
}Answer;


int createSocket();
int sendPacket(int sock, char *packet, int len);
int receivePacket(int sock,char* buffer, int len);
int closeSocket(int sock);








#endif //CDNS_SOCKET_H
