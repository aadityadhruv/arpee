#include <junk/network.h>
#include <stddef.h>
#include <stdio.h>
int main(int argc, char** argv) {
  if (argc != 2) {
    return -1;
  }
  int sock = eth_bind(argv[1]);
  printf("Got socket: %d\n", sock);
  eth_recv(sock);

  return 0;
}
