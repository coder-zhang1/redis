#include "../include/RedisServer.h"
#include <iostream>
#include <string>

int main(int argc, char *argv[]) {
  int port = 6379; // default port
  if (argc >= 2) {
    port = std::stoi(argv[1]);
  }

  RedisServer server = RedisServer(port);
  return 0;
}