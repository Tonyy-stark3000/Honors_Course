#ifndef MODULE_H
#define MODULE_H

#define E_STOP       (1u << 0)
#define OVER_TEMP    (1u << 1)
#define LOW_PRESSURE (1u << 2)
#define DRIVE_FAIL   (1u << 3)
#define ENCODER_FAIL (1u << 4)
#define OVERLOAD     (1u << 5)
#define MOTOR_STALL  (1u << 6)

#ifdef __cplusplus
extern "C" 
{
#endif

    int decode_fault_register(unsigned int faultWord, int *faultPresent, int *priorityCode);
    

#ifdef __cplusplus
}
#endif

#endif