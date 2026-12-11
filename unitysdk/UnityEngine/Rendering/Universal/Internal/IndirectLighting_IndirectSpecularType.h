#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_IndirectSpecularType_TypeDefinitionIndex = 48136;

	enum class IndirectLighting_IndirectSpecularType : ::System::Int32
	{
		None = 0,
		ReflectionProbe = 1,
		ReflectionProbeAndSSR = 2,
	};
}
