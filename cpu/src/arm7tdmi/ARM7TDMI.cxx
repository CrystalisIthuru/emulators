#include <arm7tdmi/ARM7TDMI.hxx>

namespace arm7tdmi {

bool ARM7TDMI::decode() const {
    return false;
}

bool ARM7TDMI::execute() const {
    return false;
}

bool ARM7TDMI::fetch() const {
    return false;
}

bool ARM7TDMI::instructionPipeline() {

    // The instruction pipeline utilizes pipelining. Pipelining allows - (a)
    // one instruction to be executed while (b) the next instruction is
    // decoded and (c) the next instruction is fetched from memory - all at
    // the same time.

    return false;
}

}