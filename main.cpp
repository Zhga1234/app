#include <flipper_device_common.h>
#include <flipper_device_hal.h>
#include <flipper_device_radio.h>
#include <string>

// App Configuration
#define APP_NAME "RF Crash"
#define APP_ICON "radio" // You can change this to a different icon later

int main() {
    flipper_device_init();

    // Initialize the radio subsystem
    flipper_device_hal_init();
    
    // Create a simple loop for jamming
    while (true) {
        // 1. Set Frequency (433 MHz is common for remotes/garage doors)
        // You can change this to 868MHz, 900MHz, etc.
        flipper_device_radio_set_freq(433000000); 
        
        // 2. Set Power Level (15 dBm is max for most Flipper radios)
        flipper_device_radio_set_power(15);

        // 3. Transmit Noise (Random bytes to confuse the receiver)
        uint8_t noise[64];
        for(int i = 0; i < 64; i++) {
            noise[i] = rand() % 256; 
        }

        flipper_device_radio_tx_start(64, noise);
        
        // Keep transmitting until stopped or timeout (optional)
        // For a "crash" effect, we loop continuously.
        // To stop, you can add a timer check here.
    }
}
