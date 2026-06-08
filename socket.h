#ifndef CDNS_SOCKET_H
#define CDNS_SOCKET_H


#define GOOGLE_DNS "8.8.8.8"

int createSocket();
int sendPacket(int sock, char *packet, int len);
int receivePacket(int sock,char* buffer, int len);
int closeSocket(int sock);








#endif //CDNS_SOCKET_H
