cmake_minimum_required(VERSION 3.12) # Важно для CONFIGURE_DEPENDS
project(MyNewProject)

# Устанавливаем стандарт C++ (при необходимости измените на свой)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Автоматически собираем все .cpp файлы в папке src и её подпапках.
# CONFIGURE_DEPENDS гарантирует, что CMake будет перезапускаться при добавлении/удалении файлов.
file(GLOB_RECURSE PROJECT_SOURCES CONFIGURE_DEPENDS "src/*.cpp")

# Создаем один исполняемый файл из всех найденных исходников.
# Если вам нужно несколько исполняемых файлов, см. примечание ниже.
add_executable(${PROJECT_NAME} ${PROJECT_SOURCES})

# Если ваши заголовочные файлы (.h/.hpp) лежат в отдельных папках,
# укажите их здесь, чтобы компилятор их видел.
# target_include_directories(${PROJECT_NAME} PRIVATE src include)