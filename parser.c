#include "parser.h"

#include <arpa/inet.h>

void parseResponse(char* buffer,int len,char* ip) {
    DnsHeader* header = (DnsHeader*)buffer;
    char* ptr = buffer+sizeof(DnsHeader);

    while (*ptr!=0) ptr++;

    ptr++;

    ptr+=sizeof(DNSQuestion);

    Answer* answer = (Answer*)ptr;

    inet_ntop(AF_INET, &answer->rdata, ip, INET_ADDRSTRLEN);


}
