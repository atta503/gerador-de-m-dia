#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main(){
  int nota1 = 5;
  int nota2 = 5;
  int nota3 = 6;
int RES = nota1+nota2+nota3;
int Média = (RES/3)+(RES%3);
if (Média>5) printf("Aprovado \n");
if (Média==5) printf("Recuperação \n");
if (Média<5) printf("Reprovado \n");
printf("%d \n", Média);
while (true){
vTaskDelay(1000 / portTICK_PERIOD_MS);
}
}
