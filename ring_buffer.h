#ifndef RING_BUFFER_H
#define RING_BUFFER_H

#define BUFFER_SIZE 16
#define BUFFER_MASK (BUFFER_SIZE - 1)
#define END_SYMBOL 0x0D

typedef struct
{
  unsigned char buffer[BUFFER_SIZE];
  volatile unsigned char head;
  volatile unsigned char tail;
}ring_buffer_Typdef;

unsigned char usart_push(ring_buffer_Typdef* , unsigned char);


#endif
