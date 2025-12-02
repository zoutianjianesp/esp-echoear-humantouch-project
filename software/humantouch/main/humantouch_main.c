/* Blink Example

   This example code is in the Public Domain (or CC0 licensed, at your option.)

   Unless required by applicable law or agreed to in writing, this
   software is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR
   CONDITIONS OF ANY KIND, either express or implied.
*/
#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "humantouch.h"

static const char *TAG = "example";
#define ADC_PERIOD_MS 10

void app_main(void)
{
    /* Configure the peripheral according to the LED type */
    configure_led();
    init_adc();
    while (1) {
        read_humantouch();
        /* Toggle the LED state */
        vTaskDelay(ADC_PERIOD_MS / portTICK_PERIOD_MS);
    }
}