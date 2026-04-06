#include <stdio.h>
#include "pico/stdlib.h"

#define LED_PIN 15

int main() {
    stdio_init_all();

    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    while (true) {
        gpio_put(LED_PIN, 1);  // ON
        sleep_ms(250);
        gpio_put(LED_PIN, 0);  // OFF
        sleep_ms(250);
        printf("Hello from Pico\n");        
    }
}