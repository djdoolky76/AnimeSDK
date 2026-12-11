#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FullScreenPassRendererFeature_InjectionPoint_TypeDefinitionIndex = 48014;

enum class FullScreenPassRendererFeature_InjectionPoint : ::System::Int32
{
	BeforeRenderingTransparents = 450,
	BeforeRenderingPostProcessing = 550,
	AfterRenderingPostProcessing = 600,
};
