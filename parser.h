#ifndef CDNS_PARSER_H
#define CDNS_PARSER_H
#include <stdint.h>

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

void parseResponse(char* buffer,int len,char* ip);


#endif //CDNS_PARSER_H
