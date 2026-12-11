#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int ContourOrientation_TypeDefinitionIndex = 47569;

	enum class ContourOrientation : ::System::Int32
	{
		Original = 0,
		Clockwise = 1,
		CounterClockwise = 2,
	};
}
