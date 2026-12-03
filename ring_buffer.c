#include "ring_buffer.h"
#include "registers.h"

unsigned char usart_push(ring_buffer_Typdef* ring_buf, unsigned char data)
{
  unsigned char next_head = (ring_buf->head + 1U) & 7;
  if(next_head == ring_buf->tail)
  {
    return 0;
  }

  ring_buf->buffer[ring_buf->head] = data;
  ring_buf->head = next_head;

	USART2->CR1 |= (1U << 7);
  USART2->CR1 |= (1U << 6);
  return 1;// TXE = 1 interrupt enable TC = 1 interrupt enable
}
