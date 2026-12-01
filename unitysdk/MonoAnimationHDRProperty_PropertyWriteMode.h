#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MonoAnimationHDRProperty_PropertyWriteMode_TypeDefinitionIndex = 50259;

enum class MonoAnimationHDRProperty_PropertyWriteMode : ::System::Int32
{
	MaterialPropertyBlock = 0,
	Material = 1,
	GlobalShaderProperty = 2,
};
