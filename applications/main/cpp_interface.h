#pragma once

#ifdef __cplusplus
extern "C" {
#endif

// 0：裸机；1：FreeRTOS。保留现有应用入口行为。
#define isRTOS 0

void cpp_main(void);

#ifdef __cplusplus
}
#endif

