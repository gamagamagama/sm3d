#include "sys.h"





__attribute__((naked)) void WFI_SET(void)
{
	__asm volatile("wfi");
	__asm volatile("bx lr");
}
__attribute__((naked)) void INTX_DISABLE(void)
{
	__asm volatile("cpsid i");
	__asm volatile("bx lr");
}
__attribute__((naked)) void INTX_ENABLE(void)
{
	__asm volatile("cpsie i");
	__asm volatile("bx lr");
}
__attribute__((naked)) void MSR_MSP(u32 addr)
{
	__asm volatile("msr msp, r0");
	__asm volatile("bx lr");
}



