#include "packet.h"

int buildPacket(char* buffer,char* domain) {
    DnsHeader* header = (DnsHeader*)buffer;
    header->id=htons(123);

    // QR=0 (this is a question, not an answer)
    // RD=1 (please find the answer even if you have to ask others)
    header->flags=htons(0x0100);

    header->qdcount = htons(1);  // question count
    header->ancount = htons(0);  // answer count
    header->nscount = htons(0);  // name server count
    header->arcount = htons(0);  // additional record count

    char* ptr = buffer + sizeof(DnsHeader);
    char* part = domain;

    while(*domain) {
        if(*domain == '.') {
            *ptr++ = domain - part;
            memcpy(ptr, part, domain - part);
            ptr += domain - part;
            part = domain + 1;
        }
        domain++;
    }
    *ptr++ = domain - part;
    memcpy(ptr, part, domain - part);
    ptr += domain - part;
    *ptr++ = 0;

    DNSQuestion* question = (DNSQuestion*)ptr;
    question->qtype = htons(1);
    question->qclass = htons(1);

    ptr += sizeof(DNSQuestion);

    return (int)(ptr - buffer);
}
