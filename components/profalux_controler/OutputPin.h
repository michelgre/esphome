#pragma once

#include "esphome/components/rp2/core.h"
#include "esphome/components/rp2/gpio.h"
#include "esphome/components/rp2/preferences.h"
#include "esphome/components/output/binary_output.h"
#include "esphome/core/application.h"

namespace esphome {
namespace mr {
namespace outputpin {
 
class OutputPin : public output::BinaryOutput {
 protected:
  rp2::RP2GPIOPin *myPin = NULL;
  void write_state(bool state) override;
  
 public:
  OutputPin(int pinNumber);
  int getPinNumber() { return myPin->get_pin(); }
};
    
} // 
} //
} //
