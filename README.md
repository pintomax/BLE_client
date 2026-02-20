# This is Python virtual env folder for latest ESPHome version 2026.1.5, Home Assistant version 2026.1.2

# Use Espressif ESP32 WROOM-32

# Ubuntu 24 LTS

# 1 create virtual env (venv)

python3 -m venv ./venv

# 2 activate it
source venv/bin/activate

# 3 add wifi net/pass, encryption key for HomeAssistnat and TexasInstruments SensorTag CC2650 mac address in bleclient.yaml

# 4 compile and upload via USB

esphome run bleclient.yaml

# 5 check Home Assistant for a new ESPHome device and connect using the encryption key

