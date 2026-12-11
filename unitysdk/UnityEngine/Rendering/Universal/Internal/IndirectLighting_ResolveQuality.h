#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_ResolveQuality_TypeDefinitionIndex = 48137;

	enum class IndirectLighting_ResolveQuality : ::System::Int32
	{
		Full = 0,
		Half = 1,
		Quarter = 2,
	};
}
