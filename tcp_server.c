#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<sys/socket.h>
#include<errno.h>
#include <netinet/in.h>

#define PORT 8080

int main(){
    int srvfd,clifd;
    struct sockaddr_in addr;
    char *msg="HELLO FROM TCP_SERVER !!!\n";
    char buff[1024]={ 0 };
    srvfd=socket(AF_INET,SOCK_STREAM,0);
    if(srvfd<0){
        perror("socket");
        return 1;
    }

    addr.sin_family=AF_INET;
    addr.sin_port=htons(PORT);
    addr.sin_addr.s_addr=INADDR_ANY;
    if(bind(srvfd,(struct sockaddr*)&addr,sizeof(addr))<0){
        perror("bind");
        close(srvfd);
        return 1;
    }
    if(listen(srvfd,5)<0){
        perror("listen");
        close(srvfd);
        return 1;    
    }
    printf("Listening on port : %d \n",PORT);

    clifd=accept(srvfd,0,0);
    if(clifd<0){
        perror("accept");
        close(srvfd);
        return 1;
    }
    write(clifd,msg,strlen(msg));
    read(clifd,buff,1023);
    printf("Received from client : %s \n",buff);

    close(clifd);
    close(srvfd);


    return 0;
}