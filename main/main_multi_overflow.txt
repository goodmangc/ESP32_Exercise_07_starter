#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include <math.h>

#define LED_PIN  10 
#define DELAY_MS 500

void app_main(void)
{
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);
    
    int counter = pow(2, 31) - 10;

    while (1) {

        // gpio_set_level(LED_PIN, counter++ % 2 == 1);
        // gpio_set_level(LED_PIN, counter++ % 2 == 0);
        // gpio_set_level(LED_PIN, counter++ % 2);
        gpio_set_level(LED_PIN, counter = !counter);
        
        vTaskDelay(DELAY_MS / portTICK_PERIOD_MS);
    }
}
