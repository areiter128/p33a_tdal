/* 
 * @file    p33a_clkgen-i.h
 * @author  M91406
 * @date    February 16, 2026, 7:30 PM
 */

#ifndef P33A_CLKGEN_I_H
#define	P33A_CLKGEN_I_H

#include <xc.h>

// Determine number of available DAC instances on the selected device
#if defined (CLK16CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON, &CLK14CON, &CLK15CON, &CLK16CON
};
#elif defined (CLK15CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON, &CLK14CON, &CLK15CON
};
#elif defined (CLK14CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON, &CLK14CON
};
#elif defined (CLK13CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON
};
#elif defined (CLK12CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON
};
#elif defined (CLK11CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON, &CLK11CON
};
#elif defined (CLK10CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON, &CLK10CON
};
#elif defined (CLK9CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
    &CLK9CON
};
#elif defined (CLK8CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON
};
#elif defined (CLK7CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON
};
#elif defined (CLK6CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON
};
#elif defined (CLK5CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON
};
#elif defined (CLK4CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON
};
#elif defined (CLK3CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON, &CLK3CON
};
#elif defined (CLK2CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON, &CLK2CON
};
#elif defined (CLK1CON)
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
    &CLK1CON
};
#else
// Array of pointers to first register of PLL instances on this device
static volatile uint32_t* p33_ClkGenInstance_Handles[0]={ };
#endif


#endif	/* P33A_CLKGEN_I_H */

