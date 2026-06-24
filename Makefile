# Makefile for Flipper Zero App

FLIPPER_SDK_PATH = /path/to/your/flipperzero/sdk  # Adjust this path!
OUTPUT_DIR = .
TARGET_NAME = jammer.flpr

CXX = g++ -std=c++17
CXXFLAGS = -I$(FLIPPER_SDK_PATH)/include -L$(FLIPPER_SDK_PATH)/lib -lflipper_device_common -lflipper_device_hal -lflipper_device_radio -lpthread -O2

all: $(TARGET_NAME)

$(TARGET_NAME): main.cpp
	$(CXX) $(CXXFLAGS) -o $(OUTPUT_DIR)/$(TARGET_NAME) main.cpp

clean:
	rm -f $(TARGET_NAME)

.PHONY: all clean
