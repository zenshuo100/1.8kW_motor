################################################################################
# Automatically-generated file. Do not edit!
################################################################################

SHELL = cmd.exe

# Each subdirectory must supply rules for building sources it contributes
lib/source/%.obj: ../lib/source/%.c $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Building file: "$<"'
	@echo 'Invoking: C2000 Compiler'
	"C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/bin/cl2000" -v28 -ml -mt --cla_support=cla1 --float_support=fpu32 --tmu_support=tmu0 --vcu_support=vcu2 -Ooff --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/app/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/lib/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/device" --include_path="C:/ti/C2000Ware_6_00_01_00/driverlib/f2837xd/driverlib/" --include_path="C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/include" --define=DEBUG --define=CPU1 --define=_F2837X --diag_suppress=10063 --diag_warning=225 --diag_wrap=off --display_error_number --abi=eabi --preproc_with_compile --preproc_dependency="lib/source/$(basename $(<F)).d_raw" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/CPU1_RAM/syscfg" --obj_directory="lib/source" $(GEN_OPTS__FLAG) "$<"
	@echo 'Finished building: "$<"'
	@echo ' '


