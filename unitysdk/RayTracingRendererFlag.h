#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int RayTracingRendererFlag_TypeDefinitionIndex = 48407;

enum class RayTracingRendererFlag : ::System::Int32
{
	Opaque = 1,
	CastShadowTransparent = 2,
	CastShadowOpaque = 4,
	CastShadow = 6,
	AmbientOcclusion = 8,
	Reflection = 16,
	GlobalIllumination = 32,
	RecursiveRendering = 64,
	PathTracing = 128,
};
