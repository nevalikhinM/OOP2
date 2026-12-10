add_library(appliances STATIC
        src/Appliance.cpp
        src/CoolingAppliance.cpp
        src/Refrigerator.cpp
        src/Freezer.cpp)

target_include_directories(appliances PUBLIC include)
