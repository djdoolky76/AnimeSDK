#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Angle_Unit_TypeDefinitionIndex = 48791;

	enum class Angle_Unit : ::System::Int32
	{
		Degree = 0,
		Gradian = 1,
		Radian = 2,
		Turn = 3,
		None = 4,
	};
}
