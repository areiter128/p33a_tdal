/**
 * @file    p33a_mpuart.h
 * @see     p33a_mpuart-d.h
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_UART_SFR_INTERFACE_H
#define	P33A_UART_SFR_INTERFACE_H

#include "p33a_mpuart-d.h" // include UART peripheral abstraction driver header file

/**********************************************************************************************
 * UART PORT CONFIGURATION TEMPLATES
 **********************************************************************************************/

/*********************************************************************************
 * @ingroup p33a-pral-uart-templates
 * @brief   Default RESET configuration of one UART instance SFRs
 *
 * @details
 *   Default configuration of the UART port SFRs with all its registers 
 *   being reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   UART port when it's not used anymore or to secure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const UART_t uartConfigClear = 
{
    .UxCON.value    = 0x00000000,   // SLPEN=0, ACTIVE=0, CLKMOD=1, CLKSEL[1:0]=0, HALFDPLX=0, RUNOVF=0, RXPOL=0, STP[1:0]=0, C0EN=0, TXPOL=0, FLO[1:0]=0, ON=0, SIDL=0, WUE=0, RXBIMD=0, BRKOVR=0, SENDB=0, BRGS=1, ABDEN=0, TXEN=0, RXEN=0, MOD[3:0]=0
    .UxSTAT.value   = 0x00000000,   // TXWM2=0, TXWM1=0, TXWM0=0, RXWM2=0, RXWM1=0, RXWM0=0, TXWRE=0, STPMD=0, TXBE=0, TXBF=0, RCIDL=0, XON=0, RXBE=0, RXBF=0, TXMTIE=0, PERIE=0, ABDOVIE=0, CERIE=0, FERIE=0, RXBKIE=0, RXFOIE=0, TXCIE=0, TXMTIF=0, PERIF=0, ABDOVF=0, CERIF=0, FERIF=0, RXBKIF=0, RXFOIF=0, TXCIF=0
    .UxBRG.value    = 0x00000000,   // BRG[19:16]=0, BRG[15:8]=0, BRG[7:0]
    .UxRXB.value    = 0x00000000,   // RXB[8]=0, RXB[7:0]=0
    .UxTXB.value    = 0x00000000,   // TXB[7:0]=0
    .UxPA.value     = 0x00000000,   // P2[8]=0, P2[7:0]=0, P1[8]=0, P1[7:0]=0
    .UxPB.value     = 0x00000000,   // P3[23:16]=0, P3[15:8]=0, P3[7:0]=0
    .UxCHK.value    = 0x00000000,   // RXCHK[7:0]=0, TXCHK[7:0]=0
    .UxSCCON.value  = 0x00000000,   // RXRPTIF=0, TXRPTIF=0, BTCIF=0, WTCIF=0, GTCIF=0, RXRPTIE=0, TXRPTIE=0, BTCIE=0, WTCIE=0, GTCIE=0, TXRPT1=0, TXRPT0=0, CONV=0, T0PD=0, PRTCL=0
    .UxUIR.value    = 0x00000000    // WUIF=0, ABDIF=0, ABDIE=0
};

/*********************************************************************************
 * @ingroup p33a-pral-uart-templates
 * @brief   Configuration of one UART instance SFRs as default UART
 *
 * @details
 *   Default configuration of the UART port SFRs with all its registers 
 *   being set to the default state of an asynchronous 8-bit UART without 
 *   address detect, having its receive and transmit channel enabled.
 * 
 ********************************************************************************/
static const UART_t uartConfigDefault = 
{
    .UxCON.value    = 0x08000000,   // SLPEN=1, ACTIVE=0, CLKMOD=1, CLKSEL[1:0]=1, HALFDPLX=0, RUNOVF=0, RXPOL=0, STP[1:0]=0, C0EN=0, TXPOL=0, FLO[1:0]=0, ON=0, SIDL=0, WUE=0, RXBIMD=0, BRKOVR=0, SENDB=0, BRGS=1, ABDEN=0, TXEN=1, RXEN=1, MOD[3:0]=0
        .UxCON.bits.MODE = 0b0000,  // Basic Asynchronous 8-bit UART
        .UxCON.bits.STP  = 0b0,     // 1 Stop Bit
        .UxCON.bits.FLO  = 0b000,   // Flow Control: none
        .UxCON.bits.SIDL = 0b0,     // Run in IDLE Mode
        .UxCON.bits.RXEN = 0b1,     // Disable Receiver
        .UxCON.bits.TXEN = 0b1,     // Disable Transceiver
        .UxCON.bits.CLKMOD = 0b1,   // Select Fractional baud generator mode (Baud = FCLOCK / BAUDRATE)
        .UxCON.bits.BRGS = 0b0,     // Legacy baud-rate scaler mode if CLKMOD=0 (BRGS=0: slow, BRGS=1: fast)
        .UxCON.bits.CLKSEL = 0b1,   // Select Clock Generator 8 as input clock
        .UxCON.bits.SLPEN = 0b1,    // Run in SLEEP Mode
    .UxSTAT.value   = 0x00000000,   // TXWM2=0, TXWM1=0, TXWM0=0, RXWM2=0, RXWM1=0, RXWM0=0, TXWRE=0, STPMD=0, TXBE=0, TXBF=0, RCIDL=0, XON=0, RXBE=0, RXBF=0, TXMTIE=0, PERIE=0, ABDOVIE=0, CERIE=0, FERIE=0, RXBKIE=0, RXFOIE=0, TXCIE=0, TXMTIF=0, PERIF=0, ABDOVF=0, CERIF=0, FERIF=0, RXBKIF=0, RXFOIF=0, TXCIF=0
        .UxSTAT.bits.RXBE = 1,      // Receive buffer is empty; writing =1 when RXEN = 0 will reset the RX FIFO pointers and counters.
        .UxSTAT.bits.TXBE = 1,      // Transmit buffer is empty; writing =1 when TXEN = 0 will reset the TX FIFO pointers and counters.
        .UxSTAT.bits.TXMTIE = 1,    // Enable Transmit Shifter Empty Interrupt 
    .UxBRG.value    = 0x00000000,   // BRG[19:16]=0, BRG[15:8]=0, BRG[7:0]
    .UxRXB.value    = 0x00000000,   // RXB[8]=0, RXB[7:0]=0
    .UxTXB.value    = 0x00000000,   // TXB[7:0]=0
    .UxPA.value     = 0x00000000,   // P2[8]=0, P2[7:0]=0, P1[8]=0, P1[7:0]=0
    .UxPB.value     = 0x00000000,   // P3[23:16]=0, P3[15:8]=0, P3[7:0]=0
    .UxCHK.value    = 0x00000000,   // RXCHK[7:0]=0, TXCHK[7:0]=0
    .UxSCCON.value  = 0x00000000,   // RXRPTIF=0, TXRPTIF=0, BTCIF=0, WTCIF=0, GTCIF=0, RXRPTIE=0, TXRPTIE=0, BTCIE=0, WTCIE=0, GTCIE=0, TXRPT1=0, TXRPT0=0, CONV=0, T0PD=0, PRTCL=0
    .UxUIR.value    = 0x00000000    // WUIF=0, ABDIF=0, ABDIE=0
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-uart-properties
 * @brief   Gets the number of available peripheral instances
 * @details
 *  This variable is used to determine the number of available instances of the
 *  peripheral by returning the number of array elements of the instance handle
 *  list.
 **********************************************************************************/
static const uint32_t p33_UartInstances = (sizeof(p33_UartInstance_Handles)/sizeof(p33_UartInstance_Handles[0]));

/*********************************************************************************
 * @ingroup p33a-pral-uart-methods
 * @brief   Enables power to a UART peripheral instance
 * @param   uartInstance Instance of the UART port (e.g. 1 = UART1, 2=UART2, etc.) of type unsigned integer
 * @return  0 = failure, writing to UART registers was not successful
 * @return  1 = success, writing to UART registers was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the given UART peripheral instance.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_Uart_PowerOn(uint32_t uartInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch (uartInstance)
    { 
        #ifdef _U1MD
        case 1: _U1MD = 0; break; // Enable power to UART1 peripheral
        #endif
        #ifdef _U2MD
        case 2: _U2MD = 0; break; // Enable power to UART2 peripheral
        #endif
        #ifdef _U3MD
        case 3: _U3MD = 0; break; // Enable power to UART3 peripheral
        #endif
        #ifdef _U4MD
        case 4: _U4MD = 0; break; // Enable power to UART4 peripheral
        #endif
        #ifdef _U5MD
        case 5: _U5MD = 0; break; // Enable power to UART5 peripheral
        #endif
        #ifdef _U6MD
        case 6: _U6MD = 0; break; // Enable power to UART6 peripheral
        #endif
        #ifdef _U7MD
        case 7: _U7MD = 0; break; // Enable power to UART7 peripheral
        #endif
        #ifdef _U8MD
        case 8: _U8MD = 0; break; // Enable power to UART8 peripheral
        #endif
        default: retval=0; break;
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}
    
/*********************************************************************************
 * @ingroup p33a-pral-uart-methods
 * @brief   Disables power to a UART peripheral instance
 * @param   uartInstance Instance of the UART port (e.g. 1 = UART1, 2=UART2, etc.) of type unsigned integer
 * @return  0 = failure, writing to UART registers was not successful
 * @return  1 = success, writing to UART registers was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  the power supply to the given UART peripheral instance off.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_Uart_PowerOff(uint32_t uartInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch (uartInstance)
    { 
        #ifdef _U1MD
        case 1: _U1MD = 1; break; // Disable power to UART1 peripheral
        #endif
        #ifdef _U2MD
        case 2: _U2MD = 1; break; // Disable power to UART2 peripheral
        #endif
        #ifdef _U3MD
        case 3: _U3MD = 1; break; // Disable power to UART3 peripheral
        #endif
        #ifdef _U4MD
        case 4: _U4MD = 1; break; // Disable power to UART4 peripheral
        #endif
        #ifdef _U5MD
        case 5: _U5MD = 1; break; // Disable power to UART5 peripheral
        #endif
        #ifdef _U6MD
        case 6: _U6MD = 1; break; // Disable power to UART6 peripheral
        #endif
        #ifdef _U7MD
        case 7: _U7MD = 1; break; // Disable power to UART7 peripheral
        #endif
        #ifdef _U8MD
        case 8: _U8MD = 1; break; // Disable power to UART8 peripheral
        #endif
        default: retval=0; break;
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}
    
/*********************************************************************************
 * @ingroup p33a-pral-uart-methods
 * @brief   Disposes a given UART port by resetting all its registers to default
 * @param   uartInstance Instance of the UART port (e.g. 1 = UART1, 2=UART2, etc.) of type unsigned integer
 * @return  Generic UART port Special Function Register set of type struct UART_INSTANCE_t
 * 
 * @details
 *     This function copies the contents of all UART ports registers of the 
 *     specified generator instance (e.g. UART2) to a user variable of type 
 *     UART_INSTANCE_t. This 'virtual' UART configuration can then, for  
 *     example, be analyzed and/or modified in user code and applied to another 
 *     UART port using function p33_UartPort_SetConfig(...). 
 * 
 *********************************************************************************/
static inline UART_t p33_Uart_GetConfig(uint32_t uartInstance)
{
    volatile UART_t* _uart;    

    if (p33_Uart_Exists(uartInstance))
    {
        // Set pointer to memory address of desired UART instance
        _uart = p33_Uart_GetHandle(uartInstance);
        return(*_uart);
    }
    else { return(uartConfigClear); }
    
}

/*********************************************************************************
 * @ingroup p33a-pral-uart-methods
 * @brief   Disposes the specified UART port by resetting all its registers to default
 * @param   uartInstance Instance of the UART port of type unsigned integer (e.g. 1=UART1, 2=UART2, etc.)
 * @param   uartConfig   Generic UART port Special Function Register set of type UART_INSTANCE_t
 * @return  0 = failure, disposing UART port was not successful
 * @return  1 = success, disposing UART port was successful
 * 
 * @details
 *     This function writes a user-defined UART port configuration of type 
 *     UART_INSTANCE_t to the given UART port peripheral instance (e.g. UART2). 
 * 
 *********************************************************************************/
static inline int p33_Uart_SetConfig(uint32_t uartInstance, UART_t uartConfig)
{
    int retval = 1U;
    volatile UART_t* uart;    

    Nop();
    Nop();
    Nop();
    
    if (p33_Uart_Exists(uartInstance))
    {
        // Set pointer to memory address of desired UART instance
        uart = p33_Uart_GetHandle(uartInstance);
        *uart = uartConfig;

        // Verifying configuration process
        retval &= (bool)(uart->UxCON.value == uartConfig.UxCON.value);
    }
    else { retval = 0; }
    
    return(retval);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-uart-methods
 * @brief   Enables the specified UART port by setting its Enable bit
 * @param   uartInstance Instance of the UART port of type unsigned integer (e.g. 1=UART1, 2=UART2, etc.)
 * @return  0 = failure, enabling UART port was not successful
 * @return  1 = success, enabling UART port was successful
 * 
 * @details
 *    This function enables the specified UART port by setting the Enable bit
 *    in the UART instance registers. 
 * 
 * @note
 *    This function only enables the UART peripheral module and does not 
 *    turn on the UART transmitter or receiver. To transmit or receive
 *    messages, register bits UTXEN and/or URXEN must be set individually
 *    as part of the peripheral configuration.
 * 
 *********************************************************************************/
static inline int p33_Uart_Enable(uint32_t uartInstance)
{
    int retval = 1U;
    volatile UART_t* uart;    

    if (p33_Uart_Exists(uartInstance))
    {
        // Set pointer to memory address of desired UART instance
        uart = p33_Uart_GetHandle(uartInstance);
        
        int _txen = uart->UxCON.bits.TXEN;
        int _rxen = uart->UxCON.bits.RXEN;
        uart->UxCON.bits.TXEN = 0;      // turn off transceiver
        uart->UxCON.bits.RXEN = 0;      // turn off receiver
        uart->UxSTAT.bits.TXBE  = 1;    // Reset TX FIFO
        uart->UxSTAT.bits.RXBE  = 1;    // Reset RX FIFO
        uart->UxCON.bits.ON = 1;        // turn on UART
        uart->UxCON.bits.TXEN = _txen;  // turn on transceiver
        uart->UxCON.bits.RXEN = _rxen;  // turn on receiver
        
        // Verifying configuration process
        retval &= (bool)(uart->UxCON.bits.ON == 1);
    }
    else { retval = 0; }
    
    return(retval);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-uart-methods
 * @brief   Disables the specified UART port by setting its Enable bit
 * @param   uartInstance Instance of the UART port of type unsigned integer (e.g. 1=UART1, 2=UART2, etc.)
 * @return  0 = failure, disabling UART port was not successful
 * @return  1 = success, disabling UART port was successful
 * 
 * @details
 *    This function disables the specified UART port by clearing the Enable bit
 *    in the UART instance registers. 
 * 
 * @note
 *    This function only disables the UART peripheral module and does not 
 *    turn off the UART transmitter or receiver. By calling this function
 *    the peripheral module will stop sending/receiving messages. Register 
 *    bits UTXEN and/or URXEN enabling/disabling the transmitter and/or 
 *    receiver can remain enabled.
 * 
 *********************************************************************************/
static inline int p33_Uart_Disable(uint32_t uartInstance)
{
    int retval = 1U;
    volatile UART_t* _uart;    

    if (p33_Uart_Exists(uartInstance))
    {
        // Set pointer to memory address of desired UART instance
        _uart = p33_Uart_GetHandle(uartInstance);
        _uart->UxCON.bits.ON = 0;

        // Verifying configuration process
        retval &= (bool)(_uart->UxCON.bits.ON == 0);
    }
    else { retval = 0; }
    
    return(retval);
    
}

#endif /* End of P33A_UART_SFR_INTERFACE_H */

// __________________________
// end of file
