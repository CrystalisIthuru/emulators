
#include <arm7tdmi/Types.hxx>

namespace arm7tdmi {

// Just ensure that the types are aligned correctly based on
// ARM7TDMI spec.

static_assert(sizeof(halfword) == 2);
static_assert(alignof(halfword) == 2);
static_assert(sizeof(word) == 4);
static_assert(alignof(word) == 4);

}