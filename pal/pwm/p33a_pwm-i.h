/* 
 * @file    p33a-pwm-i.h
 * @author  M91406
 * @date    February 16, 2026, 11:29 AM
 */

#ifndef P33A_PWM_I_H
#define	P33A_PWM_I_H

#include <xc.h>

// Private arrays of register set start addresses
#if defined (APG8CON)
static volatile uint32_t* p33_ApgInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON, &APG6CON, &APG7CON, &APG8CON 
};
#elif defined (APG7CON)
static volatile uint32_t* p33_ApgInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON, &APG6CON, &APG7CON
};
#elif defined (APG6CON)
static volatile uint32_t* p33_ApgInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON, &APG6CON
};
#elif defined (APG5CON)
static volatile uint32_t* p33_ApgInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON
};
#elif defined (APG4CON)
static volatile uint32_t* p33_ApgInstance_Handles[]={
    &APG1CON, &APG2CON, &APG3CON, &APG4CON 
};
#elif defined (APG3CON)
static volatile uint32_t* p33_ApgInstance_Handles[]={
    &APG1CON, &APG2CON, &APG3CON
};
#elif defined (APG2CON)
static volatile uint32_t* p33_ApgInstance_Handles[]={
    &APG1CON, &APG2CON
};
#elif defined (APG1CON)
static volatile uint32_t* p33_ApgInstance_Handles[]={
    &APG1CON
};
#else
static volatile uint32_t* p33_ApgInstance_Handles[0];
#endif

#if defined (PG16CON)
static volatile uint32_t* p33_PgInstance_Handles[] = {
    &PG1CON, &PG2CON, &PG3CON, &PG4CON, 
    &PG5CON, &PG6CON, &PG7CON, &PG8CON,
    &PG9CON, &PG10CON, &PG11CON, &PG12CON,
    &PG13CON, &PG14CON, &PG15CON, &PG16CON
};
#elif defined (PG12CON)
static volatile uint32_t* p33_PgInstance_Handles[] = {
    &PG1CON, &PG2CON, &PG3CON, &PG4CON, 
    &PG5CON, &PG6CON, &PG7CON, &PG8CON,
    &PG9CON, &PG10CON, &PG11CON, &PG12CON
};
#elif defined (PG8CON)
static volatile uint32_t* p33_PgInstance_Handles[] = {
    &PG1CON, &PG2CON, &PG3CON, &PG4CON, 
    &PG5CON, &PG6CON, &PG7CON, &PG8CON 
};
#elif defined (PG4CON)
static volatile uint32_t* p33_PgInstance_Handles[]={
    &PG1CON, &PG2CON, &PG3CON, &PG4CON 
};
#else
static volatile uint32_t* p33_PgInstance_Handles[0];
#pragma message "selected device has no supported PWM generators"
#endif


#endif	/* P33A_PWM_I_H */

// ______________________________
// end of file
