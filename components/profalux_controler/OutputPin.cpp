#include "OutputPin.h"

namespace esphome {
namespace mr {
namespace outputpin {

/* A GPIO output pin */
OutputPin::OutputPin(int pinNumber) {
  // Commit https://github.com/esphome a9aaf29
  // This is set by the ESPHome core, and should not be called manually.
  // this->set_component_source(LOG_STR("gpio.output"));
  this->myPin = new rp2::RP2GPIOPin();
  this->myPin->set_pin(pinNumber);
  this->myPin->set_inverted(false);
  this->myPin->set_flags(gpio::Flags::FLAG_OUTPUT);
  this->turn_off();
  this->myPin->setup();
  this->turn_off();
}

void OutputPin::write_state(bool state) {
  this->myPin->digital_write(state);
}
    
} // 
} //
} //
