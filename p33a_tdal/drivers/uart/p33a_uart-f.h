/* 
 * @file    p33a_uart-f.h
 * @author  M91406
 * @date    February 26, 2026, 1:58 PM
 */

#ifndef P33A_UART_F_H
#define	P33A_UART_F_H

#include <xc.h>

#ifdef	__cplusplus
extern "C" {
#endif

/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_INSTANCE_t
 * @brief   This data structure is the list of the Uart instances
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_INSTANCE_e
{
	UART_NONE  = 0,
    #if defined (U1CON)
    UART1 = 1,
    #endif
    #if defined (U2CON)
    UART2 = 2,
    #endif
    #if defined (U3CON)
    UART3 = 3,
    #endif
    #if defined (U4CON)
    UART4 = 4,
    #endif
    #if defined (U5CON)
    UART5 = 5,
    #endif
    #if defined (U6CON)
    UART6 = 6,
    #endif
    #if defined (U7CON)
    UART7 = 7,
    #endif
    #if defined (U8CON)
    UART8 = 8
    #endif
};
typedef enum UART_INSTANCE_e UART_INSTANCE_t;

/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_DATA_BITS_t
 * @brief   This data structure is the list of the Uart data bits
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_DATA_BITS_e
{
    UART_DATABITS_7 = 7,    ///< Asynchronous 7-bit UART
    UART_DATABITS_8 = 8    ///< Asynchronous 8-bit UART
}; ///< UART data bit length
typedef enum UART_DATA_BITS_e UART_DATA_BITS_t; ///< UART data bit length data type

/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_PARITY_t
 * @brief   This data structure is the list of the Uart parity
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_PARITY_e
{
    UART_PARITY_NONE = 0,   ///< No data parity mode
    UART_PARITY_ODD  = 1,   ///< Odd data parity mode
    UART_PARITY_EVEN = 2    ///< Even data parity mode
}; ///< UART data parity mode
typedef enum UART_PARITY_e UART_PARITY_t; ///< UART data parity mode data type

/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_STOP_BITS_t
 * @brief   This data structure is the list of the Uart stop bits
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_STOP_BITS_e
{
    UART_STOPBITS_1  = 1,   ///< Single stop bit mode
    UART_STOPBITS_15 = 2,   ///< 1 1/2 stop bit mode
    UART_STOPBITS_2  = 3    ///< Dual stop bit mode
}; ///< UART number of stop bits
typedef enum UART_STOP_BITS_e UART_STOP_BITS_t; ///< UART number of stop bits data type

/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_FLOWCONTROL_t
 * @brief   This data structure is the list of the Uart flow control
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_FLOWCONTROL_e
{
    UART_FLOWCONTROL_NONE     = 0,  ///< No Flow control mechanism is used
    UART_FLOWCONTROL_HARDWARE = 1,  ///< Flow control mode using RTS/CTS
    UART_FLOWCONTROL_XON_XOFF = 2   ///< FLow control mode using XOn/XOff
}; ///< UART flow control selection
typedef enum UART_FLOWCONTROL_e UART_FLOWCONTROL_t; ///< UART flow control selection data type

/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_BAUDRATE_t
 * @brief   This data structure is the list of the Uart baud rates
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_BAUDRATES_e
{
    UART_BAUDRATE_75     = 75,      ///< Baud rate = 75 of signal units per second
    UART_BAUDRATE_150    = 150,     ///< Baud rate = 150 of signal units per second
    UART_BAUDRATE_300    = 300,     ///< Baud rate = 300 of signal units per second
    UART_BAUDRATE_600    = 600,     ///< Baud rate = 600 of signal units per second
    UART_BAUDRATE_1200   = 1200,    ///< Baud rate = 1200 of signal units per second
    UART_BAUDRATE_2400   = 2400,    ///< Baud rate = 2400 of signal units per second
    UART_BAUDRATE_4800   = 4800,    ///< Baud rate = 4800 of signal units per second
    UART_BAUDRATE_7200   = 7200,    ///< Baud rate = 7200 of signal units per second
    UART_BAUDRATE_9600   = 9600,    ///< Baud rate = 9800 of signal units per second
    UART_BAUDRATE_14400  = 14400,   ///< Baud rate = 14400 of signal units per second
    UART_BAUDRATE_19200  = 19200,   ///< Baud rate = 19200 of signal units per second
    UART_BAUDRATE_38400  = 38400,   ///< Baud rate = 38400 of signal units per second
    UART_BAUDRATE_56000  = 56000,   ///< Baud rate = 56000 of signal units per second
    UART_BAUDRATE_57600  = 57600,   ///< Baud rate = 57600 of signal units per second
    UART_BAUDRATE_115200 = 115200,  ///< Baud rate = 115200 of signal units per second
    UART_BAUDRATE_128000 = 128000,  ///< Baud rate = 128000 of signal units per second
    UART_BAUDRATE_230400 = 230400,  ///< Baud rate = 230400 of signal units per second
    UART_BAUDRATE_256000 = 256000,  ///< Baud rate = 256000 of signal units per second
    UART_BAUDRATE_460800 = 460800,  ///< Baud rate = 460800 of signal units per second
    UART_BAUDRATE_921600 = 921600   ///< Baud rate = 921600 of signal units per second
}; ///< UART baud rate selection
typedef enum UART_BAUDRATES_e UART_BAUDRATES_t; ///< UART baud rate selection data type


/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_DMA_INSTANCE_e
 * @brief   This enumeration lists the available DMA instances which can be used with UART RxD or TxD channels
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
enum UART_DMA_INSTANCE_e
{
    #if defined (DMA0CH)
    UART_DMA0 = 0,
    #endif
    #if defined (DMA1CH)
    UART_DMA1 = 1,
    #endif
    #if defined (DMA2CH)
    UART_DMA2 = 2,
    #endif
    #if defined (DMA3CH)
    UART_DMA3 = 3,
    #endif
    #if defined (DMA4CH)
    UART_DMA4 = 4,
    #endif
    #if defined (DMA5CH)
    UART_DMA5 = 5,
    #endif
    #if defined (DMA6CH)
    UART_DMA6 = 6,
    #endif
    #if defined (DMA7CH)
    UART_DMA7 = 7,
    #endif
};
typedef enum UART_DMA_INSTANCE_e UART_DMA_INSTANCE_t;


/**********************************************************************************
 * @ingroup p33c-plib-uart-properties-private
 * @struct  UART_STATUS_t
 * @brief   This data structure holds the uart instance status
 * @extends PLIB_UART_OBJECT_t
 *********************************************************************************/
struct UART_STATUS_s 
{
    unsigned Ready : 1;    ///< Bit 0: (READ ONLY) READY bit indicating that interface has been configured
    unsigned Busy  : 1;    ///< Bit 1: (READ ONLY) BUSY bit indicating that interface is occupied by internal procedure
    unsigned PortOpen : 1; ///< Bit 2: (READ ONLY) PORT_OPEN bit indicating if UART port is open or closed
    unsigned : 1;   ///< Bit 3:  (reserved)
    unsigned : 1;   ///< Bit 4:  (reserved)
    unsigned : 1;   ///< Bit 5:  (reserved)
    unsigned : 1;   ///< Bit 6:  (reserved)
    unsigned : 1;   ///< Bit 7:  (reserved)

    unsigned : 1;   ///< Bit 8:  (reserved)
    unsigned : 1;   ///< Bit 9:  (reserved)
    unsigned : 1;   ///< Bit 10: (reserved)
    unsigned ByteSwap: 1;       ///< Bit 11: Control bit enabling/disabling option to swap order of bytes of word and doubleword values
    unsigned StdioRedirect: 1;  ///< Bit 12: Control bit enabling/disabling option to redirect printf to Uart
    unsigned RxDmaEnable: 1;    ///< Bit 13: Control bit enabling/disabling DMA support for the receive channel (UART must be re-initialized after change)
    unsigned TxDmaEnable: 1;    ///< Bit 14: Control bit enabling/disabling DMA support for the transmit channel (UART must be re-initialized after change)
    unsigned : 1;   ///< Bit 15: (reserved)

    #if (WORD_SIZE > 16)
    unsigned : 1;   ///< Bit 16: (reserved)
    unsigned : 1;   ///< Bit 17: (reserved)
    unsigned : 1;   ///< Bit 18: (reserved)
    unsigned : 1;   ///< Bit 19: (reserved)
    unsigned : 1;   ///< Bit 20: (reserved)
    unsigned : 1;   ///< Bit 21: (reserved)
    unsigned : 1;   ///< Bit 22: (reserved)
    unsigned : 1;   ///< Bit 23: (reserved)
    unsigned : 1;   ///< Bit 24: (reserved)
    unsigned : 1;   ///< Bit 25: (reserved)
    unsigned : 1;   ///< Bit 26: (reserved)
    unsigned : 1;   ///< Bit 27: (reserved)
    unsigned : 1;   ///< Bit 28: (reserved)
    unsigned : 1;   ///< Bit 29: (reserved)
    unsigned : 1;   ///< Bit 30: (reserved)
    unsigned : 1;   ///< Bit 31: (reserved)
    #endif
};
typedef struct UART_STATUS_s UART_STATUS_t;


#ifdef	__cplusplus
}
#endif

#endif	/* P33A_UART_F_H */

