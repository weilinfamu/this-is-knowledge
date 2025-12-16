#include<sys/socket.h>
int serv_sock;
int option = 1;

serv_sock = socket(PF_INET, SOCK_STREAM, 0);
// 设置端口复用选项
setsockopt(serv_sock, SOL_SOCKET, SO_REUSEADDR, (void*)&option, sizeof(option));

