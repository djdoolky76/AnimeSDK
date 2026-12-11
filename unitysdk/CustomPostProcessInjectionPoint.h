#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int CustomPostProcessInjectionPoint_TypeDefinitionIndex = 47628;

enum class CustomPostProcessInjectionPoint : ::System::Int32
{
	AfterGBuffer = 1,
	AfterSkybox = 2,
	BeforePostProcess = 4,
	AfterPostProcess = 8,
	AfterTransparent = 16,
};
