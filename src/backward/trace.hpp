#pragma once

#include <util/linalloc.hpp>
#include <span>

namespace backward {

std::span<void*> load_here(vil::LinAllocator& alloc, size_t depth);

} // namespace backward
