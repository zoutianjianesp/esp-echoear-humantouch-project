idf_component_register(SRCS "humantouch.c"
                    PRIV_REQUIRES esp_adc esp_driver_gpio espressif__led_strip unity espressif__button
                    INCLUDE_DIRS "include")
