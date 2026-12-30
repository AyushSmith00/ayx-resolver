#include <stdio.h>
#include <winsock2.h>
#include <ws2tcpip.h>

int initialize_winsock(void){
    WSADATA wsaData;

    int status = WSAStartup(MAKEWORD(2,2), &wsaData);

    if(status != 0){
        printf("Winsock initialization failed\n%d", status);
        return 0;
    }

    printf("winsock initialized successfully\n");
    return 1;
}

int address(const char *hostname){

    struct addrinfo hints;
    struct addrinfo *result = NULL;

    ZeroMemory(&hints, sizeof(hints));

    hints.ai_family = AF_UNSPEC;
    hints.ai_socktype = SOCK_STREAM;

    int status = getaddrinfo(hostname, NULL, &hints, &result);

    if(status != 0){
        printf("DNS resolution failed: %d\n", status);
        return 0;
    }

    printf("DNS resolution successful!\n");

    for (struct addrinfo *p = result; p != NULL; p = p->ai_next){
        if (p->ai_family == AF_INET) {
            struct sockaddr_in *ipv4 = (struct sockaddr_in *)p->ai_addr;

            char ipstr[INET6_ADDRSTRLEN];

            inet_ntop(AF_INET, &ipv4->sin_addr, ipstr, sizeof(ipstr));
            printf("IPv4: %s\n", ipstr);
        }
        else if (p->ai_family == AF_INET6) {
            struct sockaddr_in6 *ipv6 = (struct sockaddr_in6 *)p->ai_addr;

            char ipstr[INET6_ADDRSTRLEN];

            inet_ntop(AF_INET, &ipv6->sin6_addr, ipstr, sizeof(ipstr));
            printf("IPv4: %s\n", ipstr);
        }
    }

    freeaddrinfo(result);
    return 1;

}

int main(int argc, char *argv[]) {

    if (argc != 2) {
        printf("Usage: ayxresolve.exe <domain>\n");
        return 1;
    }

    const char *hostname = argv[1];

    printf("================================\n");
    printf("          AYX RESOLVER\n");
    printf("================================\n");

    printf("Domain: %s\n", hostname);

    if(!initialize_winsock()){
        return 1;
    }

    if(!address(hostname)){
        WSACleanup();
        return 1;
    }

    WSACleanup();

    return 0;
}
