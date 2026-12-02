// Tables taken from the controller firmware. The build extracts them from
// controller/part.cc into controller_tables.cc (see plugin/CMakeLists.txt),
// so the values always match the upstream source.

#ifndef AMBIKA_PLUGIN_CONTROLLER_TABLES_H_
#define AMBIKA_PLUGIN_CONTROLLER_TABLES_H_

#include <avr/pgmspace.h>

namespace ambika {
namespace plugin {

// Indexed by synced LFO rate (0..kNumSyncedLfoRates-1).
extern const prog_uint8_t midi_clock_tick_per_step[15];
extern const prog_uint16_t lfo_phase_increment_per_clock_tick[15];

// Arpeggiator rhythms (controller/resources.cc): bit n set = the arpeggiator
// plays on step n of 16.
static const uint8_t kNumArpeggiatorPatterns = 22;
extern const prog_uint16_t arpeggiator_patterns[kNumArpeggiatorPatterns];

// Raga / microtuning (controller/resources.cc), selected by the part's raga
// setting: 0 = equal temperament, 1..31 = raga_tables[raga - 1]. Each table
// gives, per note of the octave (C..B), a pitch shift in 1/128 semitone, or
// kRagaSilentNote for a note the raga leaves out (it does not play).
static const uint8_t kNumRagas = 32;
static const int16_t kRagaSilentNote = 32767;
extern const int16_t* const raga_tables[kNumRagas - 1];

}  // namespace plugin
}  // namespace ambika

#endif  // AMBIKA_PLUGIN_CONTROLLER_TABLES_H_
