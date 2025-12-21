################################################################################
# Automatically-generated file. Do not edit!
################################################################################

SHELL = cmd.exe

# Each subdirectory must supply rules for building sources it contributes
build-386284913: ../c2000.syscfg
	@echo 'Building file: "$<"'
	@echo 'Invoking: SysConfig'
	"C:/ti/ccs2020/ccs/utils/sysconfig_1.24.0/sysconfig_cli.bat" --script "C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/c2000.syscfg" -o "syscfg" -s "C:/ti/C2000Ware_6_00_01_00/.metadata/sdk.json" -d "F2837xD" -p "F2837xD_337ZWT" -r "F2837xD_337ZWT" --compiler ccs
	@echo 'Finished building: "$<"'
	@echo ' '

syscfg/board.c: build-386284913 ../c2000.syscfg
syscfg/board.h: build-386284913
syscfg/board.cmd.genlibs: build-386284913
syscfg/board.opt: build-386284913
syscfg/board.json: build-386284913
syscfg/pinmux.csv: build-386284913
syscfg/epwm.dot: build-386284913
syscfg/device.c: build-386284913
syscfg/device.h: build-386284913
syscfg/clb_config.h: build-386284913
syscfg/clb_config.c: build-386284913
syscfg/clb.dot: build-386284913
syscfg/clb_sim.cpp: build-386284913
syscfg/clb_simulation.bat: build-386284913
syscfg/c2000ware_libraries.cmd.genlibs: build-386284913
syscfg/c2000ware_libraries.opt: build-386284913
syscfg/c2000ware_libraries.c: build-386284913
syscfg/c2000ware_libraries.h: build-386284913
syscfg/clocktree.h: build-386284913
syscfg: build-386284913

syscfg/%.obj: ./syscfg/%.c $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Building file: "$<"'
	@echo 'Invoking: C2000 Compiler'
	"C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/bin/cl2000" -v28 -ml -mt --cla_support=cla1 --float_support=fpu32 --tmu_support=tmu0 --vcu_support=vcu2 -Ooff --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/app/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/lib/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/device" --include_path="C:/ti/C2000Ware_6_00_01_00/driverlib/f2837xd/driverlib/" --include_path="C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/include" --define=DEBUG --define=CPU1 --define=_F2837X --diag_suppress=10063 --diag_warning=225 --diag_wrap=off --display_error_number --abi=eabi --preproc_with_compile --preproc_dependency="syscfg/$(basename $(<F)).d_raw" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/CPU1_RAM/syscfg" --obj_directory="syscfg" $(GEN_OPTS__FLAG) "$<"
	@echo 'Finished building: "$<"'
	@echo ' '

syscfg/%.obj: ./syscfg/%.cpp $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Building file: "$<"'
	@echo 'Invoking: C2000 Compiler'
	"C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/bin/cl2000" -v28 -ml -mt --cla_support=cla1 --float_support=fpu32 --tmu_support=tmu0 --vcu_support=vcu2 -Ooff --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/app/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/lib/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/device" --include_path="C:/ti/C2000Ware_6_00_01_00/driverlib/f2837xd/driverlib/" --include_path="C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/include" --define=DEBUG --define=CPU1 --define=_F2837X --diag_suppress=10063 --diag_warning=225 --diag_wrap=off --display_error_number --abi=eabi --preproc_with_compile --preproc_dependency="syscfg/$(basename $(<F)).d_raw" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/CPU1_RAM/syscfg" --obj_directory="syscfg" $(GEN_OPTS__FLAG) "$<"
	@echo 'Finished building: "$<"'
	@echo ' '

f2837xd_codestartbranch.obj: C:/ti/C2000Ware_6_00_01_00/device_support/f2837xd/common/source/f2837xd_codestartbranch.asm $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Building file: "$<"'
	@echo 'Invoking: C2000 Compiler'
	"C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/bin/cl2000" -v28 -ml -mt --cla_support=cla1 --float_support=fpu32 --tmu_support=tmu0 --vcu_support=vcu2 -Ooff --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/app/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/lib/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/device" --include_path="C:/ti/C2000Ware_6_00_01_00/driverlib/f2837xd/driverlib/" --include_path="C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/include" --define=DEBUG --define=CPU1 --define=_F2837X --diag_suppress=10063 --diag_warning=225 --diag_wrap=off --display_error_number --abi=eabi --preproc_with_compile --preproc_dependency="$(basename $(<F)).d_raw" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/CPU1_RAM/syscfg" $(GEN_OPTS__FLAG) "$<"
	@echo 'Finished building: "$<"'
	@echo ' '

%.obj: ../%.c $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Building file: "$<"'
	@echo 'Invoking: C2000 Compiler'
	"C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/bin/cl2000" -v28 -ml -mt --cla_support=cla1 --float_support=fpu32 --tmu_support=tmu0 --vcu_support=vcu2 -Ooff --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/app/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/lib/include" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/device" --include_path="C:/ti/C2000Ware_6_00_01_00/driverlib/f2837xd/driverlib/" --include_path="C:/ti/ccs2020/ccs/tools/compiler/ti-cgt-c2000_22.6.2.LTS/include" --define=DEBUG --define=CPU1 --define=_F2837X --diag_suppress=10063 --diag_warning=225 --diag_wrap=off --display_error_number --abi=eabi --preproc_with_compile --preproc_dependency="$(basename $(<F)).d_raw" --include_path="C:/Users/ZZYY/workspace_ccstheia/empty_sysconfig_337zwt/CPU1_RAM/syscfg" $(GEN_OPTS__FLAG) "$<"
	@echo 'Finished building: "$<"'
	@echo ' '


