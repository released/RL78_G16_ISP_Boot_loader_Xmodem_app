#ifndef APP_IRQ_HANDLERS_H
#define APP_IRQ_HANDLERS_H
/* Physical vector bytes: timer 0x1C, UART1 RX 0x20 (iodefine.h INTSR1).
 * App ISR definitions are global RETI functions without vect=. */
#define APP_IRQ_HANDLERS(X) \
    X(0x1C, IspTimerIsr) \
    X(0x20, IspUartRxIsr)
#endif
