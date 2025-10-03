

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

// gcc cblinky.c -o cblink
// to run ./cblink


int main(void)
{
FILE *LEDHandle=NULL;
char *LED0Brightness="/sys/class/leds/beaglebone:green:usr0/brightness";
char *LED0Trigger="/sys/class/leds/beaglebone:green:usr0/trigger";
char *LED1Brightness="/sys/class/leds/beaglebone:green:usr1/brightness";
char *LED1Trigger="/sys/class/leds/beaglebone:green:usr1/trigger";
char *LED2Brightness="/sys/class/leds/beaglebone:green:usr2/brightness";
char *LED2Trigger="/sys/class/leds/beaglebone:green:usr2/trigger";
char *LED3Brightness="/sys/class/leds/beaglebone:green:usr3/brightness";
char *LED3Trigger="/sys/class/leds/beaglebone:green:usr3/trigger";
printf("\nstart");
LEDHandle=fopen(LED0Trigger,"r+");
printf("%s",LEDHandle);
if((LEDHandle=fopen(LED0Trigger,"r+"))!=NULL)
{
fwrite("none",sizeof(char),4,LEDHandle);
fclose(LEDHandle);
}
LEDHandle=fopen(LED1Trigger,"r+");
printf("%s",LEDHandle);
if((LEDHandle=fopen(LED1Trigger,"r+"))!=NULL)
{
fwrite("none",sizeof(char),4,LEDHandle);
fclose(LEDHandle);
}
LEDHandle=fopen(LED2Trigger,"r+");
printf("%s",LEDHandle);
if((LEDHandle=fopen(LED2Trigger,"r+"))!=NULL)
{
fwrite("none",sizeof(char),4,LEDHandle);
fclose(LEDHandle);
}
LEDHandle=fopen(LED3Trigger,"r+");
printf("%s",LEDHandle);
if((LEDHandle=fopen(LED3Trigger,"r+"))!=NULL)
{
fwrite("none",sizeof(char),4,LEDHandle);
fclose(LEDHandle);
}

while(1){
    LEDHandle=fopen(LED0Brightness,"r+");
    printf("%s",LEDHandle);
    if((LEDHandle=fopen(LED0Brightness,"r+"))!=NULL)
    {
    printf("1");
    fwrite("1",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LED0Brightness,"r+"))!=NULL)
    {
    printf("2\n");
    fwrite("0",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LED1Brightness,"r+"))!=NULL)
    {
    printf("3");
    fwrite("1",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LED1Brightness,"r+"))!=NULL)
    {
    printf("4\n");
    fwrite("0",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    printf("extt\n");
    if((LEDHandle=fopen(LED2Brightness,"r+"))!=NULL)
    {
    printf("5");
    fwrite("1",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LED2Brightness,"r+"))!=NULL)
    {
    printf("6\n");
    fwrite("0",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LED3Brightness,"r+"))!=NULL)
    {
    printf("7");
    fwrite("1",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LED3Brightness,"r+"))!=NULL)
    {
    printf("8\n");
    fwrite("0",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    return 0;

}

}