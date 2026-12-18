#include "dma.h"
#include "registers.h"

void dma_usart2rx_2_mem_init(unsigned int* address_mem)
{
  RCC->AHB1ENR |= (1U << 0); // enable DMA1 clock
  DMA1->CCR6 = 0; //DMA initial values
  DMA1->CCR6 |= (1U << 7); //increment memory mode
  DMA1->CCR6 |= (1U << 1); //transfer complete interrupt enable
  DMA1->CNDTR6 = 0; //clean the counter register
  DMA1->CNDTR6 = 0x8; // count 8 bytes
  DMA1->CPAR6 = (unsigned int)&(USART2->RDR); //setup the address for peripheral
  DMA1->CMAR6 = address_mem; // setup the address for memory
  DMA1->CSELR6 &= ~(0xFU << 20); // clean the CH6
  DMA1->CSELR6 |= (2U << 20); // setup the CH6

}
