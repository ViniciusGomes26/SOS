#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h" // Adição do driver de comando dos Pinos 

void app_main() { 

 while (true) {  
     gpio_set_direction(5,GPIO_MODE_OUTPUT); 
     gpio_set_level(5,1);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,1);
     vTaskDelay(300 / portTICK_PERIOD_MS); 
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
      gpio_set_level(5,1);
     vTaskDelay(300 / portTICK_PERIOD_MS); 
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,1);
     vTaskDelay(900 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,1);
     vTaskDelay(900 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,1);
     vTaskDelay(900 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,1);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
    gpio_set_level(5,1);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,1);
     vTaskDelay(300 / portTICK_PERIOD_MS);
     gpio_set_level(5,0);
     vTaskDelay(2000 / portTICK_PERIOD_MS);

 }
// Condição de funcionamento 
    gpio_set_direction(2,GPIO_MODE_OUTPUT); // Configuração do Pino 2
    gpio_set_level(2,1);  // Pino 2 Ligado
    gpio_set_direction(5,GPIO_MODE_OUTPUT); // Configuração do pino 5
    gpio_set_level(5,0); // Pino 5 Desligado
   // printf ("Led Ligado \n "); codigo de display
    vTaskDelay(1000 / portTICK_PERIOD_MS); // tempo de espera  
    gpio_set_level(2,0); // Pino 2 Desligado
    gpio_set_level(5,1); // Pino 5 Ligado

   // printf ("Led Desligado \n "); codigo de display  
    vTaskDelay(1000 / portTICK_PERIOD_MS); // Tempo de espera 


  /*while (true) {
    vTaskDelay(2000 / portTICK_PERIOD_MS);
     printf ("17 anos \n");
    vTaskDelay(2000 / portTICK_PERIOD_MS);
     printf ("Carapicuiba \n");
    

  } */
} 