#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeLight_LightType_TypeDefinitionIndex = 60309;

	enum class SmoothShakeLight_LightType : ::System::Int32
	{
		Light = 0,
		Light2D = 1,
		None = 2,
	};
}
