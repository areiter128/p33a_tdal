/* 
 * File:   p33a_uart.h
 * Author: M91406
 *
 * Created on February 19, 2026, 4:29 PM
 */

#ifndef P33A_UART_H
#define	P33A_UART_H

#include <xc.h>
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

#include "../../pal/uart/p33a_mpuart.h" // include UART peripheral access layer header file
#include "../../pal/dma/p33a_dma.h" // include DMA peripheral access layer header file
#include "../../pal/pps/p33a_pps.h" // include PPS flag header file
#include "../../pal/gpio/p33a_pinmap.h"
#include "../fmgr/p33a_fmgr.h" // include frequency manager header file

#include "p33a_uart-f.h"

struct COMM_SETTINGS_s 
{
    int UartInstance;
    int Baudrate;
    int RxRpId;
    int TxRpId;
    int DmaTxInstance;
    int DmaRxInstance;
};
typedef struct COMM_SETTINGS_s COMM_SETTINGS_t;

struct COMM_OBJECTS_s 
{
    UART_t* Uart;
    const GPIO_t* TxD;
    const GPIO_t* RxD;
    DMAxCH_t* TxDma;
    DMAxCH_t* RxDma;
};
typedef struct COMM_OBJECTS_s COMM_OBJECTS_t;


struct COMM_PORT_s 
{
    COMM_SETTINGS_t Settings;
    COMM_OBJECTS_t  Objects;
};
typedef struct COMM_PORT_s COMM_PORT_t;

extern int p33_Uart_SetStdioPort(int port);
extern int p33_Uart_ClearStdioPort(void);
extern int p33_Uart_GetStdioPort(void);

static inline int p33_Uart_ConfigurePins(const GPIO_t* rx, const GPIO_t* tx)
{
    int retval = 1U;

    if (NULL != rx)
    {
        if (rx->Methods.SetDigital != NULL) { rx->Methods.SetDigital(); }
        if (rx->Methods.SetInput != NULL) { rx->Methods.SetInput(); }
    }

    if (NULL != tx)
    {
        if (tx->Methods.SetDigital != NULL) { tx->Methods.SetDigital(); }
        if (tx->Methods.SetOutput != NULL) { tx->Methods.SetOutput(); }
        if (tx->Methods.Set != NULL) { tx->Methods.Set(); }
    }

    return(retval);
}


static inline int p33_Uart_SetBaudrate(int port, int baud)
{
    int retval = 1U;
    
    if (true == p33_Uart_Exists(port)) 
    {  
        if (baud > 0) 
        {     
            uint32_t sc = 0U;
            uint32_t b = 0U;

            // Capture selected source clock
            UART_t* uart = p33_Uart_GetHandle(port);
            
            if (1 == uart->UxCON.bits.CLKSEL)
            {
                sc = (uint32_t)p33_SystemClock.Fclk[8];
                if (0U == sc)
                { sc = (uint32_t)p33_SystemClock.Fp_std; }
            }
            else { sc = (uint32_t)p33_SystemClock.Fp_std; }

            // Capture baud rate mode
            if (1U == uart->UxCON.bits.CLKMOD)
            { b = sc / baud; }
            else 
            { 
                if (1U == uart->UxCON.bits.BRGS)
                { b = (sc / (baud << 2)) - 1; }
                else { b = (sc / (baud << 4)) - 1; }
            }   

            uart->UxBRG.value = b;
        }
        else { retval = 0; }
    }
    else { retval = 0; }

    return(retval);
}

static inline int p33_Uart_SetIO(int port, uint8_t rpIdRx, uint8_t rpIdTx)
{
    int retval = 1U;
    
    if (false == p33_Uart_Exists(port)) { return(0); }
    if (0U == rpIdRx) { return(0); }
    if (0U == rpIdTx) { return(0); }
    
    retval &= p33_Pps_UnlockIO();
    
    switch (port)
    {
        #ifdef U1CON
        case 1: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U1RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U1TX);
            break;
        #endif
        #ifdef U2CON
        case 2: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U2RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U2TX);
            break;
        #endif
        #ifdef U3CON
        case 3: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U3RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U3TX);
            break;
        #endif
        #ifdef U4CON
        case 4: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U4RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U4TX);
            break;
        #endif
        #ifdef U5CON
        case 5: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U5RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U5TX);
            break;
        #endif
        #ifdef U6CON
        case 6: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U6RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U6TX);
            break;
        #endif
        #ifdef U7CON
        case 7: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U7RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U7TX);
            break;
        #endif
        #ifdef U8CON
        case 8: 
            retval &= p33_Pps_MapInput(rpIdRx, PPSI_U8RX); 
            retval &= p33_Pps_MapOutput(rpIdTx, PPSO_U8TX);
            break;
        #endif
        default: return(0);
    }
    
    retval &= p33_Pps_LockIO();

    return(retval);
}

static inline int p33_Uart_SetDmaRx(int port, int dma, uint8_t* buffer, int bufsize)
{
    int retval = 1U;
    
    if (false == p33_Uart_Exists(port)) { return(0); }
    if (false == p33_DmaCh_Exists(dma)) { return(0); }
    if (NULL == buffer) { return(0); }
    if (bufsize <= 0) { return(0); }
    
    retval &= p33_Dma_PowerOn();
    retval &= p33_Dma_SetConfig(dmaModuleConfigDefault);
    retval &= p33_Dma_Enable();

    DMAxCH_t* dmac = p33_DmaCh_GetHandle(dma);
    UART_t* uart = p33_Uart_GetHandle(port);

    retval &= p33_DmaCh_SetConfig(dma, dmaChannelDefaultUartRxD);

    dmac->DMAxCH.bits.CHEN   = 0;
    dmac->DMAxCH.bits.TRMODE = 0b01;
    dmac->DMAxCH.bits.SAMODE = DMA_AMODE_NC;
    dmac->DMAxCH.bits.DAMODE = DMA_AMODE_INC;
    dmac->DMAxCNT.bits.CNT   = bufsize;
    dmac->DMAxSRC.bits.SADDR = (uint_t)&uart->UxRXB.value;
    dmac->DMAxDST.bits.DADDR = (uint_t)buffer;
    dmac->DMAxSTAT.bits.DONE = 0;
    dmac->DMAxCH.bits.CHREQ  = 0;
    
    switch (port)
    {
        #ifdef U1CON
        case 1: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART1_RX; break;
        #endif
        #ifdef U2CON
        case 2: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART2_RX; break;
        #endif
        #ifdef U3CON
        case 3: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART3_RX; break;
        #endif
        #ifdef U4CON
        case 4: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART4_RX; break;
        #endif
        #ifdef U5CON
        case 5: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART5_RX; break;
        #endif
        #ifdef U6CON
        case 6: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART6_RX; break;
        #endif
        #ifdef U7CON
        case 7: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART7_RX; break;
        #endif
        #ifdef U8CON
        case 8: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART8_RX; break;
        #endif
        default: return(0);
    }

    retval &= p33_DmaCh_Enable(dma);
    
    return(retval);
}

static inline int p33_Uart_SetDmaTx(int port, int dma, uint8_t* buffer, int bufsize)
{
    int retval = 1U;
    
    if (false == p33_Uart_Exists(port)) { return(0); }
    if (false == p33_DmaCh_Exists(dma)) { return(0); }
    if (NULL == buffer) { return(0); }
    if (bufsize <= 0) { return(0); }
    
    retval &= p33_Dma_PowerOn();
    retval &= p33_Dma_SetConfig(dmaModuleConfigDefault);
    retval &= p33_Dma_Enable();

    DMAxCH_t* dmac = p33_DmaCh_GetHandle(dma);
    UART_t* uart = p33_Uart_GetHandle(port);

    retval &= p33_DmaCh_SetConfig(dma, dmaChannelDefaultUartTxD);

    dmac->DMAxCH.bits.CHEN   = 0;
    dmac->DMAxCH.bits.TRMODE = 0b00;
    dmac->DMAxCNT.bits.CNT   = bufsize;
    dmac->DMAxSRC.bits.SADDR = (uint_t)buffer;
    dmac->DMAxDST.bits.DADDR = (uint_t)&uart->UxTXB.value;
    dmac->DMAxCH.bits.RELOADC  = 1U,    // Enable reload of counter
    dmac->DMAxCH.bits.RELOADD  = 1U,    // Enable reload of destination
    dmac->DMAxCH.bits.RELOADS  = 1U,    // Enable reload of source
    dmac->DMAxCH.bits.DONEEN   = 1U,    // Disable DONE interrupt
    dmac->DMAxCH.bits.SAMODE = DMA_AMODE_INC; 
    dmac->DMAxCH.bits.DAMODE = DMA_AMODE_NC; 
    dmac->DMAxCH.bits.SIZE   = DMA_SIZE_8b;
    
    switch (port)
    {
        #ifdef U1CON
        case 1: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART1_TX; break;
        #endif
        #ifdef U2CON
        case 2: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART2_TX; break;
        #endif
        #ifdef U3CON
        case 3: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART3_TX; break;
        #endif
        #ifdef U4CON
        case 4: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART4_TX; break;
        #endif
        #ifdef U5CON
        case 5: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART5_TX; break;
        #endif
        #ifdef U6CON
        case 6: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART6_TX; break;
        #endif
        #ifdef U7CON
        case 7: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART7_TX; break;
        #endif
        #ifdef U8CON
        case 8: dmac->DMAxSEL.bits.CHSEL = DMATRG_UART8_TX; break;
        #endif
        default: return(0);
    }
    
    return(retval);
}

static inline int p33_Uart_LoadDmaTxBuffer(int dma, uint8_t* buffer, int bufsize)
{
    int retval = 1U;
    DMAxCH_t* dmac;

    if (false == p33_DmaCh_Exists(dma)) { return(0); }
    if (NULL == buffer) { return(0); }
    if (bufsize <= 0) { return(0); }

    dmac = p33_DmaCh_GetHandle(dma);
    if (1U == dmac->DMAxCH.bits.CHREQ) { return(0); }

    dmac->DMAxCH.bits.CHEN   = 0;
    dmac->DMAxSRC.bits.SADDR = (uint_t)buffer;
    dmac->DMAxCNT.bits.CNT   = bufsize;
    dmac->DMAxSTAT.bits.DONE = 0;
    dmac->DMAxCH.bits.CHREQ  = 0;

    retval &= p33_DmaCh_Enable(dma);

    return(retval);
}

static inline int p33_Uart_LoadDmaRxBuffer(int dma, uint8_t* buffer, int bufsize)
{
    int retval = 1U;
    DMAxCH_t* dmac;

    if (false == p33_DmaCh_Exists(dma)) { return(0); }
    if (NULL == buffer) { return(0); }
    if (bufsize <= 0) { return(0); }

    dmac = p33_DmaCh_GetHandle(dma);
    dmac->DMAxCH.bits.CHEN   = 0;
    dmac->DMAxDST.bits.DADDR = (uint_t)buffer;
    dmac->DMAxCNT.bits.CNT   = bufsize;
    dmac->DMAxSTAT.bits.DONE = 0;
    dmac->DMAxCH.bits.CHREQ  = 0;

    retval &= p33_DmaCh_Enable(dma);

    return(retval);
}

static inline int p33_Uart_OpenPort(int port, int baud, uint8_t rpIdRx, uint8_t rpIdTx)
{
    int retval = 1U;
    
    retval &= p33_Uart_PowerOn(port);
    retval &= p33_Uart_SetConfig(port, uartConfigDefault);
    retval &= p33_Uart_SetBaudrate(port, baud);
    retval &= p33_Uart_SetIO(port, rpIdRx, rpIdTx);
    retval &= p33_Uart_Enable(port);

    return(retval);
}

static inline int p33_Uart_InitializePort(COMM_PORT_t* port)
{
    int retval = 1U;

    if (NULL == port) { return(0); }

    port->Objects.Uart = p33_Uart_GetHandle(port->Settings.UartInstance);
    if (p33_DmaCh_Exists(port->Settings.DmaTxInstance))
    { port->Objects.TxDma = p33_DmaCh_GetHandle(port->Settings.DmaTxInstance); }
    else
    { port->Objects.TxDma = NULL; }

    if (p33_DmaCh_Exists(port->Settings.DmaRxInstance))
    { port->Objects.RxDma = p33_DmaCh_GetHandle(port->Settings.DmaRxInstance); }
    else
    { port->Objects.RxDma = NULL; }

    retval &= p33_Uart_ConfigurePins(port->Objects.RxD, port->Objects.TxD);
    retval &= p33_Uart_OpenPort(port->Settings.UartInstance, port->Settings.Baudrate, (uint8_t)port->Settings.RxRpId, (uint8_t)port->Settings.TxRpId);

    return(retval);
}

static inline int p33_Uart_InitializeRxDma(COMM_PORT_t* port, uint8_t* buffer, int bufsize)
{
    if (NULL == port) { return(0); }
    return(p33_Uart_SetDmaRx(port->Settings.UartInstance, port->Settings.DmaRxInstance, buffer, bufsize));
}

static inline int p33_Uart_InitializeTxDma(COMM_PORT_t* port, uint8_t* buffer, int bufsize)
{
    if (NULL == port) { return(0); }
    return(p33_Uart_SetDmaTx(port->Settings.UartInstance, port->Settings.DmaTxInstance, buffer, bufsize));
}

static inline int p33_Uart_EnableStdio(COMM_PORT_t* port)
{
    if (NULL == port) { return(0); }
    return(p33_Uart_SetStdioPort(port->Settings.UartInstance));
}

static inline int p33_Uart_SendDma(int txDmaInstance)
{
    int retval = 1U;

    DMAxCH_t* dmac = p33_DmaCh_GetHandle(txDmaInstance);
 
    if (0 == dmac->DMAxCH.bits.CHREQ)
    {
        dmac->DMAxSTAT.bits.DONE = 0;
        dmac->DMAxCH.bits.CHEN = 1;  // Prepare Software-trigger DMA transfer 
        dmac->DMAxCH.bits.CHREQ = 1; // Kick-off DMA transfer
    }
    else { retval = 0; }
    
    return(retval);

}

static inline int p33_Uart_WriteByte(int port, uint8_t data)
{
    volatile UART_t* uart;
    uint32_t timeout = 0x0000FFFFUL;

    if (false == p33_Uart_Exists(port)) { return(0); }

    uart = p33_Uart_GetHandle(port);
    if ((NULL == uart) || (0U == uart->UxCON.bits.ON) || (0U == uart->UxCON.bits.TXEN))
    { return(0); }

    while ((0U != uart->UxSTAT.bits.TXBF) && (timeout-- > 0U))
    { Nop(); }

    if (0U != uart->UxSTAT.bits.TXBF)
    { return(0); }

    uart->UxTXB.value = (uint_t)data;
    return(1);
}

static inline size_t p33_Uart_WriteBuffer(int port, const uint8_t* buffer, size_t length)
{
    size_t written = 0U;

    if (NULL == buffer)
    { return(0U); }

    while (written < length)
    {
        if (0 == p33_Uart_WriteByte(port, buffer[written]))
        { break; }
        written++;
    }

    return(written);
}

#endif	/* P33A_UART_H */

// ______________________________
// end of file
