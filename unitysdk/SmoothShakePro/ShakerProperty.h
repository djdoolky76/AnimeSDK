#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakerProperty_TypeDefinitionIndex = 60346;

	enum class ShakerProperty : ::System::Int32
	{
		Amplitude = 0,
		Offset = 1,
		Phase = 2,
		Frequency = 3,
	};
}
