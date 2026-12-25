#include "../include/RedisServer.h"

#include <sys/socket.h>

static RedisServer *globalServer = nullptr;
RedisServer::RedisServer(int port)
    : port(port), server_socket(-1), running(true) {
  globalServer = this;
}


void RedisServer::shutdown()
{
  if () {
  
  }
}