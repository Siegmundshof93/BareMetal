#include "ring_buffer.h"
#include "registers.h"

unsigned char usart_push(ring_buffer_Typdef* ring_buf, unsigned char data)
{
  static unsigned char count = 0;
  unsigned char next_head = (ring_buf->head + 1U) & BUFFER_MASK;
  if(next_head == ring_buf->tail)
  {
    return 0;
  }

  ring_buf->buffer[ring_buf->head] = data;
  ring_buf->head = next_head;
  count = count + 1;
  if((count == BUFFER_MASK) || data == END_SYMBOL)
  {
    USART2->CR1 |= (1U << 7);
    count = 0;
  }

  return 1;
}
