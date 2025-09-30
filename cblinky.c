

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

// gcc cblinky.c -o cblink
// to run ./cblink


int main(void)
{
FILE *LEDHandle=NULL;
char *LEDBrightness="/sys/class/leds/beaglebone:green:usr0/brightness";
printf("\nstart");

while(1){
    LEDHandle=fopen(LEDBrightness,"r+");
    printf("%s",LEDHandle);
    if((LEDHandle=fopen(LEDBrightness,"r+"))!=NULL)
    {
    printf("1");
    fwrite("1",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    if((LEDHandle=fopen(LEDBrightness,"r+"))!=NULL)
    {
    printf("2\n");
    fwrite("0",sizeof(char),1,LEDHandle);
    fclose(LEDHandle);
    }
    sleep(1);
    printf("extt\n");
    return 0;

}

}