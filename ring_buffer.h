#ifndef RING_BUFFER_H
#define RING_BUFFER_H


typedef struct
{
  unsigned char buffer[8];
  volatile unsigned char head;
  volatile unsigned char tail;
}ring_buffer_Typdef;

unsigned char usart_push(ring_buffer_Typdef* , unsigned char);



#endif
