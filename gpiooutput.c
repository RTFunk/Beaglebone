

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

// gcc gpiooutput.c -o gpioout
// to run ./gpioout


int main(void)
{
FILE *GPIOHandle0=NULL;
char *GPIO48="/sys/class/gpio/gpio48/value";
char *DIRECTION="/sys/class/gpio/gpio48/direction";
char buffer[5];

printf("\nstart");
GPIOHandle0=fopen(DIRECTION,"r+");
fwrite("out",sizeof(char),3,GPIOHandle0);
    fclose(GPIOHandle0);


while(1){
    GPIOHandle0=fopen(GPIO48,"r+");
 
    printf("%s",GPIOHandle0);
    if((GPIOHandle0=fopen(GPIO48,"r+"))!=NULL)
    {
    printf("1");
    fwrite("0",sizeof(char),1,GPIOHandle0);
    fread(buffer,sizeof(char),1,GPIOHandle0);
    printf("Value is %c",buffer[0]);
    fclose(GPIOHandle0);
    }
    sleep(1);
   
    

    
    printf("extt\n");
    return 0;

}

}