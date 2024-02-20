# dsPIC33C Peripheral Special Function Register Abstraction Layer (PRAL) {#p33a-pral-intro}

<img src="images/psmod.png" width="72">

## Class

- SMPS Firmware Framework Component
- SMPS Firmware Framework Host Interface Layer

## Summary

Special Function Register Abstraction Declarations and Low-Level Functions reading from and writing to peripheral register sets.

## Dependencies

This firmware framework module is at the lowest architectural level without dependencies on other firmware framework modules. Peripheral abstraction requires devices of product families dsPIC33CK and dsPIC33CH.

---

## Description

The Peripheral Register Abstraction Layer (PRAL) Library is used to provide abstracted (virtualized) versions of Special Function Register (SFR) sets of target device peripherals.

<center><img src="images/pral-reg-abstraction.png" width="900"></center>

SFRs abstraction is achieved by encapsulating all related and available peripheral registers in a larger data structure, which inherits each single peripheral register from the main target device header file. These registers are aligned in order of their physical appearance in memory, including reserved and non-implemented sections. This allows mapping of abstracted data structures to specific memory addresses at runtime.

In addition to the abstracted register data object, each Peripheral Module Special Function Register Abstraction Module provides standardized functions to read from and write to peripheral and its instances instances using direct and indirect addressing.

These interfaces serve, among others, three major use-cases:

- **Definition of pre-defined configuration templates** being selectively loaded at runtime
Allows the creation and applcation of peripheral configuration templates, which can be 
written to specific instances of a peripheral only known at runtime, easing the replication
and migration of peripheral configurations across devices and applications.
<br>

- **Read, verify, copy & paste configuration contents** of and across peripherals and their instances eases the management of multiple peripheral instances sharing the same configuration. Functional safety applications benefit from fast, register-level read and compare functions verifying correct chip configuration.
<br>

- **Mapable, instance-agnostic runtime access** to all register settings for generic device driver development provide a mechanism for writing generic user code utilizing peripheral functions without direct association to specific peripheral instances. This mechanism is vital to support easy code migration across devices and applications and are the very basis of the chip resource management capabilities of generic device drivers.

Peripheral Special Function Register Abstraction Layer Drivers (PRAL) are used to provide a simple and direct way of accessing peripheral instances which are not known at compile time.
These drivers provide an abstracted version of the dedicated register set of a peripheral type as data structure. Pointer based handlers are used to assign a generic data structure to a dedicated register set in user code which will get resolved at runtime.
The API of these drivers provide simple low level access functions

- **GetHandle(uint32_t Instance)**
  Returns the memory address of the first register of the register set of a dedicated peripheral instance. Mapping this memory address to a user-defined peripheral register abstraction data structure allows direct access to each peripheral SFR and subsequently to its register bits. The peripheral registers are auto-extracted from the first instance of the peripheral from the XC16 device header file of the recently selected device making sure all supported register bits are properly represented.  
<br>

- **GetConfig(uint32_t Instance)**
  Returns a peripheral register abstraction data structure loaded with the recent register settings of the given peripheral instance. This function can be used to read and verify register contents or copy & paste configurations across register instances.  
<br>

- **SetConfig(uint32_t Instance, P33A_xxx_t Config)**
  Writes an initialized peripheral register abstraction data structure to a given peripheral instance. This allows quick loading of peripheral configuration templates from user-defined, pre-initialized peripheral SFR abstraction data structure objects.  
<br>

## Usage Examples

Different Peripheral Register Abstraction drivers may have different functions, depending on the architecture and structure of the peripheral registers. However, each of them has at least the three fundamental functions GetHandle, ConfigRead and ConfigWrite.

The following code examples for the high-speed PWM driver show how these three fundamental functions are used.

### a) GetHandle(uint32_t Instance) Example {#p33a-pral-intro-example-a}

This example declares a generic PWM generator register pointer object which gets assigned to the dedicated PWM generator #3. After the assignment the generic data structure object is used to directly read from/write to the SFRs of the dedicated high-speed PWM generator.
These read/write operations are equivalent to hard-coded register manipulation instructions but are now mappable to any PWM generator available without having to change/refactor user code.

```c
    #include "xc16_pral.h"

	(...)

	P33A_PWM_GENERATOR_t* pg;
    
	// Capture SFR memory address of PWM generator #3
	pg = p33_PwmGenerator_GetHandle(3);
	
	// Access PWM generator #3 configuration register
	pg->PGxIOCONH.bits.PMOD = 1; // PWM generator #3 outputs operate in Independent mode
	pg->PGxCONL.bits.ON = 1; // enabling PWM generator #3
	
```

### b) GetConfig(uint32_t Instance) Example {#p33a-pral-intro-example-b}

This example declares a generic PWM generator register object which is used to read most recent settings from the special function registers of a given high-speed PWM generator instance.

```c
    #include "xc16_pral.h"

	(...)

	P33A_PWM_GENERATOR_t pg;
    
	// Read SFR memory address of PWM generator #3
	pg = p33_PwmGenerator_GetConfig(3);
	
```

### c) SetConfig(uint32_t Instance) Example {#p33a-pral-intro-example-c}

This example declares a generic PWM generator register object which is used to write a user-defined, generic high-speed PWM generator register settings to the special function registers of a given high-speed PWM generator instance.

```c
    #include "xc16_pral.h"

	(...)

	P33A_PWM_GENERATOR_t pg;

	// Initialize abstracted PWM configuration
	pg.PGxCONL.bits.MODSEL = 0b000; // PWM timebase counter mode selection = Independent Edge PWM mode
	pg.PGxCONL.bits.CLKSEL = 0b01; // Clock selection = MCLKSEL[1:0] control bits
	pg.PGxCONL.bits.HREN = 1 // enable high resolution mode

	// Write configuration to PWM generator #3 configuration registers
	p33_PwmGenerator_SetConfig(3, pg);

```

## Contents

***Peripheral Register Abstraction Drivers***

- p33_adc:&emsp;(in development)
- p33_ccp:&emsp;Input Capture/Output Compare/Timer peripheral (SCCP / MCCP) driver
- p33_crc:&emsp;Cyclic Redundancy Check configuration register set abstraction driver
- p33_dac:&emsp;Analog high-speed comparator with integrated Digital-To-Analog converter driver
- p33_dma:&emsp;Direct Memory Access configuration register set abstraction driver
- p33_dsp:&emsp;CPU configuration register set abstraction driver
- p33_mpuart:&ensp;Multi-Protocol UART configuration register set abstraction driver
- p33_gpio:&emsp;General purpose I/O register set abstraction driver
- p33_opa:&emsp;Operational Amplifier configuration register set abstraction driver
- p33_osc:&emsp;System Oscillator configuration register set abstraction driver
- p33_refclk:&emsp;Reference Clock configuration register set abstraction driver
- p33_pps:&emsp;Peripheral Pin Select (PPS) driver
- p33_pwm:&emsp;High-speed PWM register set abstraction driver
- p33_timer:&emsp;16-bit Standard Timer configuration register set abstraction driver
  
***Extension Files:***

- p33_macros: Set of CPU in-line macros not covered by Built-In Functions
- p33smps_devices: Additional defines for enhanced filtering of product families

***Function Driver Modules:***

- p33_uart:&emsp;Simplifier Standard UART configuration abstraction driver (based on MPUART)

## Required Tools

- (none)

## Additional Resources

- (none)

---

### History

- | 10/14/2020 | 1.0 |  M91406  | Created Repository
- | 10/22/2020 | 1.1 |  M91406  | Updated CCP driver and added peripheral instance selection macros to PPS driver
- | 07/15/2021 | 1.2 |  M91406  | Added peripheral register abstraction layer drivers for DMA, CRC and UART
