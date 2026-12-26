#ifndef SHADER_HPP
#define SHADER_HPP
#include <vector>

/*
*  Copyright (c) 2026 CortexR7
*
*  This header represents different types of SHADERS aand models a so called "SHADER" Object.
*  This object owns a vector of the SPIR-V compiled shader code which can be used by the "vkCreateShaderModule"
*
*  refPages: https://docs.vulkan.org/refpages/latest/refpages/source/vkCreateShaderModule.html
*/


enum SHADER_TYPE{
    VERTEX_SHADER,
    FRAGMENT_SHADER,
    TESSELLATION_SHADER,
    GEOMETRY_SHADER,
    COMPUTE_SHADER,
    NO_SHADER               // supposed to represent unknown format or simply if no shader is available
};

class SHADER{
    public:
    SHADER();

    std::vector<char> SPIRV_SHADER_CODE;
    SHADER_TYPE SHADER_OF_TYPE;
};

#endif
