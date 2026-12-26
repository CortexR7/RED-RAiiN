#ifndef GLFW_PREPROCESSOR_HPP
#define GLFW_PREPROCESSOR_HPP

/*
*  Copyright (c) 2026 CortexR7
*
*  required preprocessor logic to expose proper GLFW header based on current OS
*
*  ____SUPPORTED_OS_LIST______
*  [Linux, Windows 11]
*/


#include <GLFW/glfw3.h>

#ifdef _WIN32
    #define GLFW_INCLUDE_VULKAN
    #define VK_USE_PLATFORM_WIN32_KHR
    #define GLFW_EXPOSE_NATIVE_WIN32
    #include <GLFW/glfw3native.h>
#elif __linux__
    #define GLFW_INCLUDE_VULKAN
    #define VK_USE_PLATFORM_WAYLAND_KHR
    #define GLFW_EXPOSE_NATIVE_WAYLAND
    #include <GLFW/glfw3native.h>
#endif

#endif
