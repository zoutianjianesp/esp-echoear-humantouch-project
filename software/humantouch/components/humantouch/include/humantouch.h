#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void init_adc(void);
void deinit_adc(void);
void read_humantouch(void);
void configure_led(void);
#ifdef __cplusplus
}
#endif
