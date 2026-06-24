#include "OutputPin.h"

namespace esphome {
namespace mr {
namespace outputpin {

/* A GPIO output pin */
OutputPin::OutputPin(int pinNumber) {
  // Commit https://github.com/esphome a9aaf29
  // This is set by the ESPHome core, and should not be called manually.
  // this->set_component_source(LOG_STR("gpio.output"));
  this->myPin = new rp2040::RP2040GPIOPin();
  this->myPin->set_pin(pinNumber);
  this->myPin->set_inverted(false);
  this->myPin->set_flags(gpio::Flags::FLAG_OUTPUT);
  this->set_pin(this->myPin);
  this->setup();
}
    
} // 
} //
} //