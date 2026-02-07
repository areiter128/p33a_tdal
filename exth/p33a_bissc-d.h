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

/* 
 * @file    p33a_bissc-d.h
 * @see     p33a_biss.h, p33a_biss-d.h
 * @author  A71596
 * @brief   BiSS client number declaration data type declarations
 * @date    June 7, 2024
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_BISSC_SFR_DECLARATIONS_H
#define	P33A_BISSC_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include SMPS device family abstraction declarations
#include "p33a_pinmap.h" // include generic GPIO data type declaration header file

/*********************************************************************************
 * @brief   BiSS client instance pointer array
 * @details
 *  The availability of BiSS client instances are depending on device type, 
 *  package size and pin-out. The p33_BissClient_Handles array lists the pointers
 *  to the available BiSS client instance of each BiSS module. Unavailable BiSS
 *  client instance will return NULL.
 * 
 *  To identify if a certain BiSS client instance of a certain BiSS module exists,
 *  use function p33_BissInstance_Exists(bissInstance)
 * 
 * @see p33_BissInstance_Exists
 * @see p33_BissInstance_GetHandle
 * 
 **********************************************************************************/
//#if defined (__P33A_PERSEUS__) 

    static const volatile uint32_t* __attribute__((used)) p33_BissClient_Handles[P33A_BISS_COUNT][9] = 
    {
        #if defined (B1SCDATA0L)
        {
            #ifdef B1SCDATA0L 
                &B1SCDATA0L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA1L
                &B1SCDATA1L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA2L
                &B1SCDATA2L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA3L
                &B1SCDATA3L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA4L
                &B1SCDATA4L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA5L
                &B1SCDATA5L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA6L
                &B1SCDATA6L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA7L
                &B1SCDATA7L,
            #else
                NULL,
            #endif
            #ifdef B1SCDATA8L   
                &B1SCDATA8L,
            #else
                NULL,
            #endif
        }
        #endif

        #if defined (B2CON)
        ,
        {
            #ifdef B2SCDATA0L 
                &B2SCDATA0L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA1L
                &B2SCDATA1L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA2L
                &B2SCDATA2L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA3L
                &B2SCDATA3L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA4L
                &B2SCDATA4L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA5L
                &B2SCDATA5L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA6L
                &B2SCDATA6L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA7L
                &B2SCDATA7L,
            #else
                NULL,
            #endif
            #ifdef B2SCDATA8L
                &B2SCDATA8L,
            #else
                NULL,
            #endif
        }
        #endif
    };
//#else
//    #pragma message "selected device not supported by BiSS module peripheral register abstraction layer libraries"

//#endif /* end of device selection */

#ifndef P33A_BISSC_INSTANCE_s
    
    /***********************************************************************************
     * @addtogroup  p33a-pral-bissc-inheritance
     * @extends     P33A_BISSC_INSTANCE_s 
     * @{
     */
    
    /** 
     * @brief  BiSS Single Cycle Data Register Low inherited from device header file
     */
    union BnSCDATAxL_u {
        struct tagB1SCDATA0L {
            uint32_t SCDATAnL :32;
        } bits;
        uint32_t value;
    } __attribute__((packed));
    
    /** 
     * @brief  BiSS Single Cycle Data Register High inherited from device header file
     */
    union BnSCDATAxH_u {
        struct tagB1SCDATA0H {
            uint32_t SCDATAnH :32;
        } bits;
        uint32_t value;
    } __attribute__((packed));
   
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union BnSCDATAxL_u  BnSCDATAxL_t;
    typedef union BnSCDATAxH_u  BnSCDATAxH_t;

    /***********************************************************************************
     * @struct  P33A_BISSC_INSTANCE_s
     * @ingroup p33a-pral-bissc-properties
     * @brief   Set of Special Function Registers of a BiSS client instance
     * 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the BiSS client instance registers. Users can use this abstracted 
     *  data set of register values to capture most recent settings from or write 
     *  new settings to the configuration registers of the BiSS module. 
     * 
     **********************************************************************************/
    struct P33A_BISSC_INSTANCE_s
    {
        BnSCDATAxL_t SCDATAL;
        BnSCDATAxH_t SCDATAH;
        
    } __attribute__((aligned));
    typedef struct P33A_BISSC_INSTANCE_s P33A_BISSC_INSTANCE_t;
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Gets pointer to start address of BiSS client instance SFR set
     * @return  Pointer address to BiSS client instance of type P33A_BISSC_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to BiSS client instance register set  
     *  (start address of Special Function Register memory space). This pointer 
     *  can be used to directly write to/read from the Special Function Registers 
     *  of the BiSS client instance configuration.
     * 
     *********************************************************************************/
    #define p33_BissClientNumber_GetHandle(pBissInstance, pBissClient) (P33A_BISSC_INSTANCE_t*)p33_BissClient_Handles[pBissInstance-1][(pBissClient)];   
    
#endif /* end of P33A_BISSC_INSTANCE_s */
    
/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */    
    
#if defined (B1RDATA9)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][10]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2, &B1RDATA3, &B1RDATA4, &B1RDATA5,
                &B1RDATA6, &B1RDATA7, &B1RDATA8, &B1RDATA9 }
        #endif
        #if defined (B2CON)  
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4, &B2RDATA5,
                &B2RDATA6, &B2RDATA7, &B2RDATA8, &B2RDATA9 }
        #endif
    };
#elif defined (B1RDATA8)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][9]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2, &B1RDATA3, &B1RDATA4, &B1RDATA5,
                &B1RDATA6, &B1RDATA7, &B1RDATA8 }
        #endif
        #if defined (B2CON)  
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4, &B2RDATA5,
                &B2RDATA6, &B2RDATA7, &B2RDATA8 }
        #endif
    };
#elif defined (B1RDATA7)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][8]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2, &B1RDATA3, &B1RDATA4, &B1RDATA5,
                &B1RDATA6, &B1RDATA7 }
        #endif
        #if defined (B2CON)  
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4, &B2RDATA5,
                &B2RDATA6, &B2RDATA7 }
        #endif
    };
#elif defined (B1RDATA6)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][7]={
        #if defined (B1CON)
            { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4, &B2RDATA5,
                &B2RDATA6 }
        #endif
        #if defined (B2CON)
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4, &B2RDATA5,
                &B2RDATA6 }
        #endif
    };
#elif defined (B1RDATA5)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][6]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2, &B1RDATA3, &B1RDATA4, &B1RDATA5 }
        #endif
        #if defined (B2CON)
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4, &B2RDATA5 }
        #endif
    };
#elif defined (B1RDATA4)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][5]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2, &B1RDATA3, &B1RDATA4 }
        #endif
        #if defined (B2CON)
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3, &B2RDATA4 }
        #endif
    };
#elif defined (B1RDATA3)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][4]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2, &B1RDATA3 }
        #endif
        #if defined (B2CON)
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2, &B2RDATA3 }
        #endif
    };
#elif defined (B1RDATA2)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][3]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1, &B1RDATA2 }
        #endif
        #if defined (B2CON)
        ,   { &B2RDATA0, &B2RDATA1, &B2RDATA2 }
        #endif
    };
#elif defined (B1RDATA1)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][2]={
        #if defined (B1CON)
            { &B1RDATA0, &B1RDATA1 }
        #endif
        #if defined (B2CON)
        ,   { &B2RDATA0, &B2RDATA1 }
        #endif
    };
#elif defined (B1RDATA0)
    static volatile uint32_t* p33_BissRdata_Handles[P33A_BISS_COUNT][1]={
        #if defined (B1CON)
            &B1RDATA0
        #endif
        #if defined (B2CON)
        ,   &B2RDATA0
        #endif
    };
#endif
    
#ifndef P33A_BISS_RDATA_INSTANCE_s
    
    /***********************************************************************************
     * @addtogroup p33a-pral-biss-instance-inheritance
     * @extends P33A_BISS_RDATA_INSTANCE_s 
     * @{
     */
    
    /** 
     * @brief   BiSS Register Data Register inherited from device header file
     */
    union BnRDATAx_u {
        struct tagB1RDATA0BITS bits;    ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (BnRDATAx) BISS REGISTER DATA REGISTER   
    
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union BnRDATAx_u  BnRDATAx_t;
    
    /***********************************************************************************
     * @struct  P33A_BISS_RDATA_INSTANCE_s
     * @ingroup p33a-pral-biss-properties
     * @brief   Set of Special Function Registers of a BiSS client register instance
     * 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the BiSS client register instance registers. Users can use this abstracted 
     *  data set of register values to capture most recent settings from or write 
     *  new settings to the configuration registers of the BiSS module.  
     * 
     **********************************************************************************/
    struct P33A_BISS_RDATA_INSTANCE_s
    {
        BnRDATAx_t BnRDATA;
        
    } __attribute__((aligned));
    typedef struct P33A_BISS_RDATA_INSTANCE_s P33A_BISS_RDATA_INSTANCE_t;
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Gets pointer to start address of BiSS client register instance SFR set
     * @return  Pointer address to BiSS client register instance of type P33A_BISS_RDATA_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to BiSS client register instance set  
     *  (start address of Special Function Register memory space). This pointer 
     *  can be used to directly write to/read from the Special Function Registers 
     *  of the BiSS client register instance configuration.
     * 
     *********************************************************************************/
    #define p33_BissRdataNumber_GetHandle(pBissInstance, pBissRdata) (P33A_BISS_RDATA_INSTANCE_t*)p33_BissRdata_Handles[pBissInstance-1][(pBissRdata)];   
    
#endif /* end of P33A_BISS_RDATA_INSTANCE_s */
    
/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */ 
    
#if defined (B1CLTCON5)
    static volatile uint32_t* p33_BissCltcon_Handles[P33A_BISS_COUNT][6]={
        #if defined (B1CON)
            { &B1CLTCON0, &B1CLTCON1, &B1CLTCON2, &B1CLTCON3, &B1CLTCON4, B1CLTCON5 }
        #endif
        #if defined (B2CON)
        ,   { &B2CLTCON0, &B2CLTCON1, &B2CLTCON2, &B2CLTCON3, &B2CLTCON4, B2CLTCON5 }
        #endif
    };
#elif defined (B1CLTCON4)
    static volatile uint32_t* p33_BissCltcon_Handles[P33A_BISS_COUNT][5]={
        #if defined (B1CON)
            { &B1CLTCON0, &B1CLTCON1, &B1CLTCON2, &B1CLTCON3, &B1CLTCON4 }
        #endif
        #if defined (B2CON)
        ,   { &B2CLTCON0, &B2CLTCON1, &B2CLTCON2, &B2CLTCON3, &B2CLTCON4 }
        #endif
    };
#elif defined (B1CLTCON3)
    static volatile uint32_t* p33_BissCltcon_Handles[P33A_BISS_COUNT][4]={
        #if defined (B1CON)
            { &B1CLTCON0, &B1CLTCON1, &B1CLTCON2, &B1CLTCON3 }
        #endif
        #if defined (B2CON)
        ,   { &B2CLTCON0, &B2CLTCON1, &B2CLTCON2, &B2CLTCON3 }
        #endif
    };
#elif defined (B1CLTCON2)
    static volatile uint32_t* p33_BissCltcon_Handles[P33A_BISS_COUNT][3]={
        #if defined (B1CON)
            { &B1CLTCON0, &B1CLTCON1, &B1CLTCON2 }
        #endif
        #if defined (B2CON)
        ,   { &B2CLTCON0, &B2CLTCON1, &B2CLTCON2 }
        #endif
    };
#elif defined (B1CLTCON1)
    static volatile uint32_t* p33_BissCltcon_Handles[P33A_BISS_COUNT][2]={
        #if defined (B1CON)
            { &B1CLTCON0, &B1CLTCON1 }
        #endif
        #if defined (B2CON)
        ,   { &B2CLTCON0, &B2CLTCON1 }
        #endif
    };
#elif defined (B1CLTCON0)
    static volatile uint32_t* p33_BissCltcon_Handles[P33A_BISS_COUNT][1]={
        #if defined (B1CON)
           &B1CLTCON0
        #endif
        #if defined (B2CON)
        ,  &B2CLTCON0
        #endif
    };
#endif 
    
#ifndef P33A_BISS_CLTCON_INSTANCE_s
    
    /***********************************************************************************
     * @addtogroup p33a-pral-biss-instance-inheritance
     * @extends P33A_BISS_CLTCON_INSTANCE_s 
     * @{
     */
    union BnCLTCONx_u {
        struct tagB1CLTCON0BITS bits;
        uint32_t value;
    } __attribute__((packed));
    
    /** @} */ // end of inheritance declarations **************************************

    typedef union BnCLTCONx_u BnCLTCONx_t;
    
    /***********************************************************************************
     * @struct  P33A_BISS_CLTCON_INSTANCE_s
     * @ingroup p33a-pral-biss-properties
     * @brief   Set of Special Function Registers of a BiSS client configuration register
     * 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the BiSS client configuration register. Users can use this abstracted 
     *  data set of register values to capture most recent settings from or write 
     *  new settings to the configuration registers of the BiSS module.
     * 
     **********************************************************************************/
    struct P33A_BISS_CLTCON_INSTANCE_s
    {
        BnCLTCONx_t BnCLTCON;
        
    } __attribute__((aligned));
    typedef struct P33A_BISS_CLTCON_INSTANCE_s P33A_BISS_CLTCON_INSTANCE_t;
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Gets pointer to start address of BiSS client configuration register SFR set
     * @return  Pointer address to BiSS client configuration register of type P33A_BISS_CLTCON_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to BiSS client configuration register set  
     *  (start address of Special Function Register memory space). This pointer 
     *  can be used to directly write to/read from the Special Function Registers 
     *  of the BiSS client configuration register.
     * 
     *********************************************************************************/
    #define p33_BissCltcon_GetHandle(pBissInstance, pBissCltcon) (P33A_BISS_CLTCON_INSTANCE_t*)p33_BissCltcon_Handles[pBissInstance-1][(pBissCltcon)];   
    
#endif /* end of P33A_BISS_CLTCON_INSTANCE_s */   
#endif /* end of P33A_BISSC_SFR_DECLARATIONS_H */
    
// _______________________
// end of file
