#include <iostream>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

using namespace std;

int main(int argc, char *argv[])
{
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock == -1) {
        cerr << "Error creating socket." << endl;
        return -1;
    }
    
    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port = htons(80);
    addr.sin_addr.s_addr = inet_addr("192.168.0.1");
    
    int conn = connect(sock, (struct sockaddr *)&addr, sizeof(addr));
    if (conn == -1) {
        cerr << "Error connecting to remote host." << endl;
        return -1;
    }
    
    cout << "Successfully connected to remote host." << endl;
    close(sock);
    return 0;
}