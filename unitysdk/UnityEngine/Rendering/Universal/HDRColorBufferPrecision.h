#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRColorBufferPrecision_TypeDefinitionIndex = 47354;

	enum class HDRColorBufferPrecision : ::System::Int32
	{
		_32Bits = 0,
		_64Bits = 1,
	};
}
