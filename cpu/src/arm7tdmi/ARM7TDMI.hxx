#pragma once

#include <arm7tdmi/OpCodes.hxx>
#include <arm7tdmi/Registers.hxx>
#include <arm7tdmi/Types.hxx>

namespace arm7tdmi {

enum class ARM7TDMI_State {

    /** The ARM state uses the full 32-bit instruction set. **/
    ARM,

    /** The THUMB state uses a cutdown 16-bit instruction set. **/
    THUMB
};

/**
    This class represents an ARM7TDMI processor. Reference documentation
    found at https://developer.arm.com/documentation/ddi0210/c/Introduction/About-the-ARM7TDMI-core?lang=en
    and https://problemkaputt.de/gbatek.htm#armcpuoverview
**/
class ARM7TDMI {

    Registers registers;

/**
    The second stage of the three stage instruction pipeline, Decoding of the
    registers used in the instruction.

    @return True if the registers used in the instruction were successfully
            decoded, false otherwise.
**/
bool decode() const;

/**
    The third and final stage of the three stage instruction pipeline. Register(s)
    read from register bank, Shift and ALU operation, and write register(s) back to
    register bank.

    @return True if successful, false otherwise.
**/
bool execute() const;

/**
    The first stage of the three stage instruction pipeline. Fetches
    the next instruction from memory.

    @return True if the next instrution was successfully fetched
            or false otherwise.
**/
bool fetch() const;

/**
    The three stage instruction pipeline for the ARM7TDMI
    CPU.

    @return True if the instructions are executed correctly or
            false otherwise.
**/
bool instructionPipeline();

};

}