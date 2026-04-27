#pragma once

namespace arm7tdmi {

enum ConditionField {
    EQ   = 0x0, // equal (zero) (same)
    NE   = 0x1, // not equal (nonzero) (not same)
    CSHS = 0x2, // unsigned higher or smae (carry set)
    CCLO = 0x3, // unsigned lower (carry cleared)
    LO   = 0x4, // signed negative (minus)
    MI   = 0x5, // signed positive or zero (plus)
    PL   = 0x6, // signed overflow (V set)
    VS   = 0x7, // signed no overflow (V cleared)
    HI   = 0x8, // unsigned higher
    LS   = 0x9, // unsigned lower or same
    GE   = 0xA, // signed greater or equal
    LT   = 0xB, // signed less than
    GT   = 0xC, // signed greater than
    LE   = 0xD, // sigend less or equal
    AL   = 0xE, // always (the "AL" suffix can be omitted)
    NV   = 0xF  // never (ARMv1,v2 only) (Reserved ARMv3 and up)
};

}