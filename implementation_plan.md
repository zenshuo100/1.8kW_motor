# Implementation Plan: Tamagawa Protocol Migration to SysConfig Project

## Goal
Prepare the necessary source files and instructions for the user to transplant the Tamagawa (T-Format) encoder code from the existing legacy/Tivaware-style project to a new SysConfig-based CCS project for the TI F28379D.

## User Review Required
> [!IMPORTANT]
> This plan involves creating a staging directory `tamagawa_migration` in your workspace containing all the necessary files. You will then need to manually copy these files into your new CCS project and perform SysConfig import steps as described below.

## Proposed Changes

### 1. File Preparation
I will create a directory `C:\Users\ZZYY\workspace_ccstheia\tamagawa_migration` with the following structure:
- `lib/source/`: `pm_tformat_source.c`, `pm_tformat_crc.c`
- `lib/include/`: `PM_tformat_include.h`, `PM_tformat_internal_include.h`, `PM_tformat_deprecated.h`
- `app/source/`: `tformat.c`
- `app/include/`: `tformat.h`
- `syscfg/`: 
    - `pm_tformat_f2837xd.syscfg` (Core CLB Logic - **Required**)
    - `tformat_f2837x_tmdxiddk379d.syscfg` (Board Config for IDDK - **Reference**)

### 2. Migration Guide (Step-by-Step)

#### Step 1: Create New Project
1. Open CCS (Code Composer Studio).
2. Create a new CCS Project for **TMS320F28379D**.
3. Select the **C2000Ware** SysConfig template or ensure SysConfig is enabled.

#### Step 2: Import Files
1. Copy the `lib` and `app` folders from `tamagawa_migration` into your new project root.
2. In Project Properties -> C2000 Compiler -> Include Options, add:
   - `${PROJECT_ROOT}/lib/include`
   - `${PROJECT_ROOT}/app/include`

#### Step 3: Configure SysConfig
You have two parts to configure: the **Core Logic** and the **Board Hardware**.

**A. Core Logic (CLB TILE)**
1. Open your new project's `.syscfg` file.
2. Switch to the **Scripting** or **Source** view (usually an icon `{}` or right-click -> Open With -> Text Editor).
3. Copy the contents of `pm_tformat_f2837xd.syscfg` and append them or merge them into your file.
   - This adds the `TILE` module and complex custom logic definitions.
   - Ensure the `CLB` module name matches what is used in the board config (e.g., `PM_TFORMAT_CLB`).

**B. Board Hardware (Pins & Peripherals)**
*Use `tformat_f2837x_tmdxiddk379d.syscfg` as a reference.*
1. If you are using the **IDDK Board**, you can copy the contents of `tformat_f2837x_tmdxiddk379d.syscfg` into your project's `.syscfg` file as well.
2. If you are using a **custom board** or **LaunchPad**, manually add the following modules in SysConfig and assign pins appropriate for your hardware:
   - **SPI**: Add an SPI instance (e.g., `mySPI0`). Enable FIFO, High Speed mode.
   - **CLB**: Add a CLB instance.
     - Name: `PM_TFORMAT_CLB` (Must match the name used in logic).
     - Tile: Select the `TileTformat` created in step A.
   - **EPWM**: Used for clock generation (e.g., `EPWM4` on IDDK).
   - **XBARs**:
     - `InputXBAR`: Route SPI SIMO/Data pins to CLB inputs.
     - `OutputXBAR`: Route CLB output (TX Enable) to a GPIO.

#### Step 4: Update Main Code
1. In your `main.c`, add `#include "tformat.h"`.
2. Initialize:
   ```c
   Device_init();
   Interrupt_initModule();
   Interrupt_initVectorTable();
   // ... GPIO init ...
   
   // Enable CLB Clock (EPWM4 for this example)
   SysCtl_enablePeripheral(SYSCTL_PERIPH_CLK_EPWM4);
   tformat_configEPWM4(); // Found in tformat.c
   
   tformat_init();
   Interrupt_enableMaster();
   ```
3. Call `tformat_exCommands()` or your custom logic loop.

## Verification Plan
### Automated Tests
- None possible (requires hardware/IDE).

### Manual Verification
1. User compiles the new project.
2. User checks for SysConfig generation errors (likely the most complex part due to CLB custom logic).
3. User runs the code on the LaunchPad and verifies encoder communication.
