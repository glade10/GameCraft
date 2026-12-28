# CMakeList.txt : CMake project for GameCraftAPI, include source and define
# project specific logic here.
#
# Add source to this project's executable.
add_library (GameCraftAPI SHARED   "src/Core.h" "src/Application/Application.cpp" "src/Application/Application.h" "src/Application/EntryPoint.h" "src/Logging/Log.h" "src/Logging/Log.cpp")
target_include_directories (GameCraftAPI PUBLIC
	${CMAKE_CURRENT_SOURCE_DIR}
	"${CMAKE_CURRENT_SOURCE_DIR}/3rdparty/spdlog/include"
)
if (MSVC)
	target_compile_options(GameCraftAPI PUBLIC "/utf-8")
endif()

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET GameCraftAPI PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
target_compile_definitions(GameCraftAPI PRIVATE GC_EXPORT)
if(${CMAKE_BUILD_TYPE} STREQUAL "Debug")
	target_compile_definitions (GameCraftAPI PUBLIC GC_DEBUG)
	message("Debug!")
elseif(${CMAKE_BUILD_TYPE} STREQUAL "Release")
	target_compile_definitions (GameCraftAPI PUBLIC GC_RELEASE)
	message("Release!")
else()
	message(FATAL_ERROR "Unsupported Configuration!")
endif()
