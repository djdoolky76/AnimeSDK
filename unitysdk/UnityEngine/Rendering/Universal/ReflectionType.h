#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionType_TypeDefinitionIndex = 27478;

	enum class ReflectionType : ::System::Int32
	{
		PlanarReflection = 2,
		Cubemap = 0,
		ReflectionProbe = 1,
	};
}
