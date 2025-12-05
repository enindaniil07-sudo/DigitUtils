cmake_minimum_required(VERSION 3.14)
project(DigitUtils LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Указываем, где лежат заголовочные файлы
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# Создаём исполняемый файл
add_executable(digit_utils
    main.cpp
    src/DigitUtils.cpp
    include/DigitUtils.h
)

# Если нужно — включаем поддержку папок в IDE
set_property(TARGET digit_utils PROPERTY CXX_STANDARD 17)