#include "master_filter.cpp"
#include "master_filter_tables.cpp"
#include <opxy/extension/Extension.hpp>
#include <opxy/extension/MasterProcessor.hpp>
namespace opxy {
namespace extensions {
namespace master_dj_filter {
namespace {
Processor dsp;
void reset() { dsp.reset(); }
void prepare(Parameters parameters) { dsp.prepare(static_cast<u32>(parameters[0]) >> 21); }
void process(i32 *left, i32 *right) { dsp.process_dj(left, right); }
} // namespace
extern constexpr Hooks hooks = Hooks();
extern const master::Processor processor = {"dj filter", reset, prepare, process};
} // namespace master_dj_filter
} // namespace extensions
} // namespace opxy
