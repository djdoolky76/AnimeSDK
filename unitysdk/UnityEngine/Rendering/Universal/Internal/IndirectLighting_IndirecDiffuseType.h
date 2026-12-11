#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_IndirecDiffuseType_TypeDefinitionIndex = 48135;

	enum class IndirectLighting_IndirecDiffuseType : ::System::Int32
	{
		None = 0,
		SH = 1,
		ReflectionProbe = 2,
		Surfel = 3,
	};
}
