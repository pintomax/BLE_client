#pragma once

#include <string>

// Framework detection - automatically set at compile time
// This function returns the framework name based on compile-time defines USE_ARDUINO or USE_ESP_IDF
inline std::string get_framework_name() {
#ifdef USE_ARDUINO
  return std::string("Arduino");
#elif defined(USE_ESP_IDF)
  return std::string("ESP-IDF");
#else
  return std::string("UNKNOWN");
#endif
}

