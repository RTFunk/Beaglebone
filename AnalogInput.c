

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

// gcc gpiooutput.c -o gpioout
// to run ./gpioout


int main(void)
{
FILE *AIOHandle6=NULL;
char *AIO6="/sys/bus/iio/devices/iio:device0/in_voltage6_raw";
char buffer[5]={0};

printf("\nstart");



while(1){
    AIOHandle6=fopen(AIO6,"r+");
 
    printf("%s",AIOHandle6);
    if((AIOHandle6=fopen(AIO6,"r+"))!=NULL)
    {
    printf("1\n");
    fread(buffer,sizeof(char),16,AIOHandle6);
    printf("%c",buffer[0]);
    printf("%c",buffer[1]);
    printf("%c",buffer[2]);
    printf("%c",buffer[3]);
    printf("%c\n",buffer[4]);
    fclose(AIOHandle6);
    }
    sleep(1);
   
    

    
    printf("extt\n");
    return 0;

}

}
