

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

// gcc cblinky.c -o cblink
// to run ./cblink


int main(void)
{
FILE *LEDHandle0=NULL;
FILE *LEDHandle1=NULL;
char *LED0="/sys/class/leds/beaglebone:green:usr0/brightness";
char *LED1="/sys/class/leds/beaglebone:green:usr1/brightness";
printf("\nstart");

while(1){
    LEDHandle0=fopen(LED0,"r+");
    LEDHandle1=fopen(LED1,"r+");
    printf("%s",LEDHandle0);
    if((LEDHandle0=fopen(LED0,"r+"))!=NULL)
    {
    printf("1");
    fwrite("1",sizeof(char),1,LEDHandle0);
    fclose(LEDHandle0);
    }
    sleep(1);
    if((LEDHandle0=fopen(LED0,"r+"))!=NULL)
    {
    printf("2\n");
    fwrite("0",sizeof(char),1,LEDHandle0);
    fclose(LEDHandle0);
    }
    sleep(1);
    if((LEDHandle1=fopen(LED1,"r+"))!=NULL)
    {
    printf("1");
    fwrite("1",sizeof(char),1,LEDHandle1);
    fclose(LEDHandle1);
    }
    sleep(1);
    if((LEDHandle1=fopen(LED1,"r+"))!=NULL)
    {
    printf("2\n");
    fwrite("0",sizeof(char),1,LEDHandle1);
    fclose(LEDHandle1);
    }
    sleep(1);
    
    
    
    
    
    printf("extt\n");
    return 0;

}

}