#include <stdint.h>

#define REG32(addr) (*(volatile uint32_t *)(addr))

#define GPIO25_CTRL  0x400140CCu

#define GPIO_OUT_SET 0xD0000014u
#define GPIO_OUT_CLR 0xD0000018u
#define GPIO_OE_SET  0xD0000024u

#define LED_BIT      (1u << 25)

static void delay(void)
{
    for (volatile uint32_t i = 0; i < 1000000; i++)
    {
        __asm volatile ("nop");
    }
}

int main(void)
{
    REG32(GPIO25_CTRL) = 5u;
    REG32(GPIO_OE_SET) = LED_BIT;

    while (1)
    {
        REG32(GPIO_OUT_SET) = LED_BIT;
        delay();

        REG32(GPIO_OUT_CLR) = LED_BIT;
        delay();
    }
}
