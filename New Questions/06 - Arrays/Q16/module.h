#ifndef MODULE_H
#define MODULE_H

#ifdef __cplusplus
extern "C" 
{
#endif

    void summarize_cycle_times(const int cycleSeconds[5], int targetSeconds, int *onTarget, int *late, int *longestSeconds);

#ifdef __cplusplus
}
#endif

#endif