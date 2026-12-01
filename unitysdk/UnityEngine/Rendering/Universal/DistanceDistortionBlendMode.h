#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceDistortionBlendMode_TypeDefinitionIndex = 28082;

	enum class DistanceDistortionBlendMode : ::System::Int32
	{
		Blend = 0,
		Multiply = 2,
		Add = 1,
	};
}
