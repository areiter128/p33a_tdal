/* Microchip Technology Inc. and its subsidiaries.  You may use this software 
 * and any derivatives exclusively with Microchip products. 
 * 
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS".  NO WARRANTIES, WHETHER 
 * EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED 
 * WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS FOR A 
 * PARTICULAR PURPOSE, OR ITS INTERACTION WITH MICROCHIP PRODUCTS, COMBINATION 
 * WITH ANY OTHER PRODUCTS, OR USE IN ANY APPLICATION. 
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
 * INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
 * WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP HAS 
 * BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE.  TO THE 
 * FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS 
 * IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT OF FEES, IF 
 * ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 * MICROCHIP PROVIDES THIS SOFTWARE CONDITIONALLY UPON YOUR ACCEPTANCE OF THESE 
 * TERMS. 
 */

/**
 * @file    p33_wdt-f.h
 * @see	    p33_wdt.h, p33_wdt-d.h
 * @brief   Watchdog Timer Driver Module peripheral register flag declarations
 * @author  A73564
 * @details
 *  This additional header file contains declarations for required bit-settings 
 *  of related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_WDT_SFR_FLAGS_H
#define	P33A_WDT_SFR_FLAGS_H

enum WDTCON_WINSIZE_e {
    WDTCON_WINSIZE_25   = 0b11,   // Window size is 25% 
    WDTCON_WINSIZE_37_5 = 0b10,   // Window size is 37.5%
    WDTCON_WINSIZE_50   = 0b01,   // Window size is 50%
    WDTCON_WINSIZE_75   = 0b00    // Window size is 75%
};
typedef enum WDTCON_WINSIZE_e WDTCON_WINSIZE_t;

enum WDTCON_RMCLK_e {
    WDTCON_RMCLK_LPRC = 0b11,   // LPRC Oscillator
    WDTCON_RMCLK_BFRC = 0b10,   // BFRC Oscillator
    WDTCON_RMCLK_Res  = 0b01,   // Reserved
    WDTCON_RMCLK_FOSC = 0b00    // FOSC/4
};
typedef enum WDTCON_RMCLK_e WDTCON_RMCLK_t;

enum WDTCON_WINDIS_e {
    WDTCON_WINDIS_OFF = 0b1,    // Disables Window mode
    WDTCON_WINDIS_ON  = 0b0     // Enables Window mode
};
typedef enum WDTCON_RMCLK_e WDTCON_RMCLK_t;

enum WDTCON_ON_e {
    WDTCON_ON_ENABLE = 0b01,    // Enables the WDT
    WDTCON_ON_DISABLE = 0b00    // Disable and reset WDT
};
typedef enum WDTCON_ON_e WDTCON_ON_t;

enum WDTCON_RMPS_SMPS_e {
    WDTCON_RMPS_SMPS_1   = 0b00000,       // 32kHz:1ms         8MHz:4us       50MHz:160ns
    WDTCON_RMPS_SMPS_2   = 0b00001,       // 32kHz:2ms         8MHz:8us       50MHz:320ns
    WDTCON_RMPS_SMPS_4   = 0b00010,       // 32kHz:4ms         8MHz:16us      50MHz:.64us
    WDTCON_RMPS_SMPS_8   = 0b00011,       // 32kHz:8ms         8MHz:32us      50MHz:1.28us
    WDTCON_RMPS_SMPS_16  = 0b00100,       // 32kHz:16ms        8MHz:64us      50MHz:2.56us
    WDTCON_RMPS_SMPS_32  = 0b00101,       // 32kHz:32ms        8MHz:128us     50MHz:5.12us
    WDTCON_RMPS_SMPS_64  = 0b00110,       // 32kHz:64ms        8MHz:256us     50MHz:10.24us
    WDTCON_RMPS_SMPS_128 = 0b00111,       // 32kHz:128ms       8MHz:512us     50MHz:20.48us
    WDTCON_RMPS_SMPS_256 = 0b01000,       // 32kHz:256ms       8MHz:1.02ms    50MHz:40.95us
    WDTCON_RMPS_SMPS_512 = 0b01001,       // 32kHz:512ms       8MHz:2.05ms    50MHz:81.9us
    WDTCON_RMPS_SMPS_1024 = 0b01010,      // 32kHz:1.024s      8MHz:4.1ms     50MHz:163.85us
    WDTCON_RMPS_SMPS_2048 = 0b01011,      // 32kHz:2.048s      8MHz:8.2ms     50MHz:327.7us
    WDTCON_RMPS_SMPS_4096 = 0b01100,      // 32kHz:4.096s      8MHz:16.4ms    50MHz:0.655us
    WDTCON_RMPS_SMPS_8192 = 0b01101,      // 32kHz:8.192s      8MHz:32.8ms    50MHz:1.31ms
    WDTCON_RMPS_SMPS_16384 = 0b01110,     // 32kHz:16.384s     8MHz:65.5ms    50MHz:2.62ms
    WDTCON_RMPS_SMPS_32768 = 0b01111,     // 32kHz:32.768s     8MHz:131.1ms   50MHz:5.25ms
    WDTCON_RMPS_SMPS_65536 = 0b10000,     // 32kHz:00:01:05    8MHz:262.1ms   50MHz:10.485ms
    WDTCON_RMPS_SMPS_131072 = 0b10001,    // 32kHz:00:02:11    8MHz:524.3ms   50MHz:20.95ms
    WDTCON_RMPS_SMPS_262144 = 0b10010,    // 32kHz:00:04:22    8MHz:1.05s     50MHz:41.95ms
    WDTCON_RMPS_SMPS_524288 = 0b10011,    // 32kHz:00:08:44    8MHz:2.1s      50MHz:83.85ms
    WDTCON_RMPS_SMPS_1048576 = 0b10100,   // 32kHz:00:17:28    8MHz:4.2s      50MHz:167.75ms
    WDTCON_RMPS_SMPS_2097152 = 0b10101,   // 32kHz:00:34:57    8MHz:8.4s      50MHz:335.55ms
    WDTCON_RMPS_SMPS_4194304 = 0b10110,   // 32kHz:01:09:54    8MHz:16.8s     50MHz:0.67s
    WDTCON_RMPS_SMPS_8388608 = 0b10111,   // 32kHz:02:19:48    8MHz:33.5s     50MHz:1.34s
    WDTCON_RMPS_SMPS_16777216 = 0b11000,  // 32kHz:04:39:37    8MHz:00:01:07  50MHz:2.685s
    WDTCON_RMPS_SMPS_33554432 = 0b11001,  // 32kHz:09:19:14    8MHz:00:02:14  50MHz:5.35s
    WDTCON_RMPS_SMPS_67108864 = 0b11010,  // 32kHz:18:38:28    8MHz:00:04:28  50MHz:10.75s
    WDTCON_RMPS_SMPS_134217728 = 0b11011, // 32kHz:1day,   13:16:57  8MHz:00:08:56  50MHz:21.45s
    WDTCON_RMPS_SMPS_268435456 = 0b11100, // 32kHz:3days,  02:33:55  8MHz:00:17:53  50MHz:00:01:25
    WDTCON_RMPS_SMPS_536870912 = 0b11101, // 32kHz:6days,  05:07:50  8MHz:00:35:47  50MHz:00:02:51
    WDTCON_RMPS_SMPS_1073741824 = 0b11110,// 32kHz:12days, 10:15:41  8MHz:01:11:35  50MHz:00:05:43
    WDTCON_RMPS_SMPS_2147483648 = 0b11111 // 32kHz:24days, 20:31:23  8MHz:02:23:10  50MHz:00:11:27
};
typedef enum WDTCON_RMPS_SMPS_e WDTCON_RMPS_SMPS_t;

#endif	/* End of P33A_WDT_SFR_FLAGS_H */

// __________________________
// end of file