#include <xc_tdal.h>

static volatile int p33_Uart_StdioPort = 0;

int p33_Uart_SetStdioPort(int port)
{
    if (false == p33_Uart_Exists(port))
    { return(0); }

    p33_Uart_StdioPort = port;
    return(1);
}

int p33_Uart_ClearStdioPort(void)
{
    p33_Uart_StdioPort = 0;
    return(1);
}

int p33_Uart_GetStdioPort(void)
{
    return((int)p33_Uart_StdioPort);
}

int __attribute__((__section__(".libc.write"))) write(int handle, void* buffer, unsigned int len)
{
    const uint8_t* txBuffer = (const uint8_t*)buffer;
    int port = p33_Uart_GetStdioPort();

    if ((NULL == txBuffer) || (0U == len))
    { return(0); }

    switch (handle)
    {
        case 1:
        case 2:
            break;
        default:
            return((int)len);
    }

    if (port <= 0)
    { return((int)len); }

    if (p33_Uart_WriteBuffer(port, txBuffer, len) != len)
    { return(0); }

    return((int)len);
}

// ______________________________
// end of file
