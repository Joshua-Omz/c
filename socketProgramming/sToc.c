#include<stdio.h>
#include<winsock2.h>
//include the ws2 library
#pragma comment(lib,"ws2_32.lib")

int main(){
  // define a variable with the name wsa from the struct WSADATA
WSADATA wsa;
if (WSAStartup(MAKEWORD(2,2), &wsa) != 0){
  printf("failed to initialize\n");
  return 1;
}

printf("Winsock successfully initialized for windows to let c connect to the network\n");

// Now i am creating a new socket here 

int mysocket = socket(AF_INET,SOCK_STREAM,0);

if(mysocket == INVALID_SOCKET){
  printf("could not create socket successfully");
  WSACleanup();
  return 1;
}

printf("socket created\n");

// Now we are going to set up our destination for where our socket is going to connect to , using a special struct called sockaddr_in

struct sockaddr_in  server_address;
server_address.sin_family = AF_INET;

server_address.sin_port = htons(53);

// converting the ip address into the format the network needs
server_address.sin_addr.s_addr = inet_addr("8.8.8.8");

printf("Attempting to connect to server\n");

int status = connect(mysocket,(struct sockaddr*) &server_address, sizeof(server_address));

if(status == 0 ){
  printf("successfully connected to the server\n");

}
else {
  printf("Failed to connect \n");
}

closesocket(mysocket);
WSACleanup();
return 0;
} 