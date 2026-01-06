#include <stdio.h>
#include "my_include.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED_PIN  10 
#define DELAY_MS 500

void app_main(void)
{
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);
    
    int counter = 0;
    
    while (1) {

        // printf("counter = %d, TWO = %d, ZERO = %d\n", counter, TWO, ZERO);
        
        if (counter % TWO == ZERO){
            gpio_set_level(LED_PIN, 1);     // counter is even
        } else {
            gpio_set_level(LED_PIN, 0);     // counter is odd
        }
        
        counter++;
        
        vTaskDelay(DELAY_MS / portTICK_PERIOD_MS);
    }
}
