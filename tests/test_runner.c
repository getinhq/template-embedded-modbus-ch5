#include <stdio.h>
#include <stdint.h>
uint16_t modbus_crc(const uint8_t *data, int len);
int main(void) {
    uint8_t d[6]={0x01,0x03,0x00,0x00,0x00,0x01};
    if (modbus_crc(d,6)==0) return 1;
    puts("ok");
    return 0;
}
