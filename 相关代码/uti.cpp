#include<stdint.h> // for uint32_t, uint8_t
#include<arpa/inet.h> // for htonl, ntohl
#include<unistd.h> // for read, write
// 解决方案：自定义协议（长度+数据）
// 这段代码实现了一个简单的协议规则：在每条消息的前面，先发 4 个字节，告诉对方这条消息有多长。

// 数据格式变成了这样：

// [ 长度 (4字节) ] + [ 真实内容 (N字节) ]

int send_msg(int sock, const char* msg,int len){
    
    uint32_t net_len = htonl(len); // 转为网络字节序
    int sent = 0;
  //首先发送长度信息
    while(sent < 4){
       int n =  write(sock,(char*)(&net_len + sent), 4 - sent);
         if(n <= 0) return -1; // 错误处理
            sent += n;
    }
    sent = 0;
    
// 然后发送实际数据
    while(sent < len){
        int n = write(sock, msg + sent, len - sent);
        if(n <= 0) return -1; // 错误处理
        sent += n;
    }
    return len;

}
int recv_msg(int sock, char* buf, int max_len){
  uint32_t net_len;
    int received = 0;
  //首先接收长度信息
    while(received < 4){
        int n = read(sock, (char*)(&net_len) + received, 4 - received);
        if(n <= 0) return -1; // 错误处理
        received += n;
    }
    uint32_t msg_len = ntohl(net_len); // 转为主机字节
    if(msg_len > max_len) return -1; // 缓冲区不够大，错误处理


    // 然后接收实际数据
    received = 0;
    while(received < msg_len){
      int n = read(sock,buf+ received,msg_len - received);
        if(n <= 0) return -1; // 错误处理
        received += n;
}
buf[msg_len] = '\0'; // 添加字符串结束符
    return msg_len;
}


