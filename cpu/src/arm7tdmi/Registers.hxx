#pragma once

#include <arm7tdmi/Types.hxx>

namespace arm7tdmi {

inline bool CPSR_N(const word &CPSR) { return CPSR & 0x80000000; }
inline bool CPSR_Z(const word &CPSR) { return CPSR & 0x40000000; }
inline bool CPSR_C(const word &CPSR) { return CPSR & 0x20000000; }
inline bool CPSR_V(const word &CPSR) { return CPSR & 0x10000000; }
inline bool CPSR_Q(const word &CPSR) { return CPSR & 0x08000000; }
inline bool CPSR_J(const word &CPSR) { return CPSR & 0x01000000; }
inline bool CPSR_E(const word &CPSR) { return CPSR & 0x00000200; }
inline bool CPSR_A(const word &CPSR) { return CPSR & 0x00000100; }
inline bool CPSR_I(const word &CPSR) { return CPSR & 0x00000080; }
inline bool CPSR_F(const word &CPSR) { return CPSR & 0x00000040; }
inline bool CPSR_T(const word &CPSR) { return CPSR & 0x00000020; }

struct Registers {

    // General Purpose Registers
    word R0;
    word R1;
    word R2;
    word R3;
    word R4;
    word R5;
    word R6;
    word R7;
    word R8;  word R8_fiq;
    word R9;  word R9_fiq;
    word R10; word R10_fiq;
    word R11; word E11_fiq;
    word R12; word R12_fiq;

    // Stack Pointer
    // Each mode gets its own stack pointer
    union { word R13;     word SP; };
    union { word R13_fiq; word SP_fiq; };
    union { word R13_svc; word SP_svc; };
    union { word R13_abt; word SP_abt; };
    union { word R13_irq; word SP_irq; };
    union { word R13_und; word SP_und; };

    // Link Register
    // Each mode gets its own link register
    union { word R14;     word LR; };
    union { word R14_fiq; word LR_fiq; };
    union { word R14_svc; word LR_svc; };
    union { word R14_abt; word LR_abt; };
    union { word R14_irq; word LR_irq; };
    union { word R14_und; word LR_und; };

    // Program Counter
    union { word R15; word PC; };

    // Program Status Registers
    // The current condition codes (flags) and CPU control bits are
    // stored in the CPSR register. When an exception arises, the old
    // CPSR is saved in the SPSR of the respective exception-mode
    // (much like PC is saved in LR)
    word CPSR;
    word SPSR_fiq;
    word SPSR_svc;
    word SPSR_abt;
    word SPSR_irq;
    word SPSR_und;

};

}