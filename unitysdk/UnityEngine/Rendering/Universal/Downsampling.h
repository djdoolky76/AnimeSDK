#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Downsampling_TypeDefinitionIndex = 48339;

	enum class Downsampling : ::System::Int32
	{
		None = 0,
		_2xBilinear = 1,
		_4xBox = 2,
		_4xBilinear = 3,
	};
}
