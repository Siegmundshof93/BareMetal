#include "dma.h"
#include "registers.h"

void dma_usart2rx_2_mem_init()
{
  RCC->AHB1ENR |= (1U << 0); // enable DMA1 clock
  DMA1->CCR = 0; //DMA initial values
  DMA1->CCR |= (1U << 7); //increment memory mode
  DMA1->CCR |= (1U << 1); //transfer complete interrupt enable
  DMA1

}
