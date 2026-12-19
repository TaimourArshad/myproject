#include <stdint.h>
#include "crc8.h"

#define UART0_DR (*(volatile uint32_t *)0x4000C000u)

#ifndef GIT_SHA
#define GIT_SHA "unknown"
#endif

static void put(const char *s) {
    while (*s) UART0_DR = (uint32_t)*s++;
}

int main(void) {
    const uint8_t msg[] = "123456789";
    put("build: " GIT_SHA "\n");
    if (crc8(msg, 9) == 0xF4) put("PASS crc8\n");
    else put("FAIL crc8\n");
    return 0;
}
