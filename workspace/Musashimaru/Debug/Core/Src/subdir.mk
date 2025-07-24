################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/battle_logic.c \
../Core/Src/debugLogger.c \
../Core/Src/drive_control.c \
../Core/Src/line_detection.c \
../Core/Src/line_sensors.c \
../Core/Src/main.c \
../Core/Src/motor_control.c \
../Core/Src/prox_sensor.c \
../Core/Src/stm32h7xx_hal_msp.c \
../Core/Src/stm32h7xx_it.c \
../Core/Src/stopwatch.c \
../Core/Src/syscalls.c \
../Core/Src/sysmem.c \
../Core/Src/system_stm32h7xx.c 

OBJS += \
./Core/Src/battle_logic.o \
./Core/Src/debugLogger.o \
./Core/Src/drive_control.o \
./Core/Src/line_detection.o \
./Core/Src/line_sensors.o \
./Core/Src/main.o \
./Core/Src/motor_control.o \
./Core/Src/prox_sensor.o \
./Core/Src/stm32h7xx_hal_msp.o \
./Core/Src/stm32h7xx_it.o \
./Core/Src/stopwatch.o \
./Core/Src/syscalls.o \
./Core/Src/sysmem.o \
./Core/Src/system_stm32h7xx.o 

C_DEPS += \
./Core/Src/battle_logic.d \
./Core/Src/debugLogger.d \
./Core/Src/drive_control.d \
./Core/Src/line_detection.d \
./Core/Src/line_sensors.d \
./Core/Src/main.d \
./Core/Src/motor_control.d \
./Core/Src/prox_sensor.d \
./Core/Src/stm32h7xx_hal_msp.d \
./Core/Src/stm32h7xx_it.d \
./Core/Src/stopwatch.d \
./Core/Src/syscalls.d \
./Core/Src/sysmem.d \
./Core/Src/system_stm32h7xx.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/%.o Core/Src/%.su Core/Src/%.cyclo: ../Core/Src/%.c Core/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m7 -std=gnu11 -g3 -DDEBUG -DUSE_PWR_LDO_SUPPLY -DUSE_HAL_DRIVER -DSTM32H743xx -c -I../Core/Inc -I../Drivers/STM32H7xx_HAL_Driver/Inc -I../Drivers/STM32H7xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32H7xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Src

clean-Core-2f-Src:
	-$(RM) ./Core/Src/battle_logic.cyclo ./Core/Src/battle_logic.d ./Core/Src/battle_logic.o ./Core/Src/battle_logic.su ./Core/Src/debugLogger.cyclo ./Core/Src/debugLogger.d ./Core/Src/debugLogger.o ./Core/Src/debugLogger.su ./Core/Src/drive_control.cyclo ./Core/Src/drive_control.d ./Core/Src/drive_control.o ./Core/Src/drive_control.su ./Core/Src/line_detection.cyclo ./Core/Src/line_detection.d ./Core/Src/line_detection.o ./Core/Src/line_detection.su ./Core/Src/line_sensors.cyclo ./Core/Src/line_sensors.d ./Core/Src/line_sensors.o ./Core/Src/line_sensors.su ./Core/Src/main.cyclo ./Core/Src/main.d ./Core/Src/main.o ./Core/Src/main.su ./Core/Src/motor_control.cyclo ./Core/Src/motor_control.d ./Core/Src/motor_control.o ./Core/Src/motor_control.su ./Core/Src/prox_sensor.cyclo ./Core/Src/prox_sensor.d ./Core/Src/prox_sensor.o ./Core/Src/prox_sensor.su ./Core/Src/stm32h7xx_hal_msp.cyclo ./Core/Src/stm32h7xx_hal_msp.d ./Core/Src/stm32h7xx_hal_msp.o ./Core/Src/stm32h7xx_hal_msp.su ./Core/Src/stm32h7xx_it.cyclo ./Core/Src/stm32h7xx_it.d ./Core/Src/stm32h7xx_it.o ./Core/Src/stm32h7xx_it.su ./Core/Src/stopwatch.cyclo ./Core/Src/stopwatch.d ./Core/Src/stopwatch.o ./Core/Src/stopwatch.su ./Core/Src/syscalls.cyclo ./Core/Src/syscalls.d ./Core/Src/syscalls.o ./Core/Src/syscalls.su ./Core/Src/sysmem.cyclo ./Core/Src/sysmem.d ./Core/Src/sysmem.o ./Core/Src/sysmem.su ./Core/Src/system_stm32h7xx.cyclo ./Core/Src/system_stm32h7xx.d ./Core/Src/system_stm32h7xx.o ./Core/Src/system_stm32h7xx.su

.PHONY: clean-Core-2f-Src

