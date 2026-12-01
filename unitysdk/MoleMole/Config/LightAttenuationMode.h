#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int LightAttenuationMode_TypeDefinitionIndex = 83958;

	enum class LightAttenuationMode : ::System::Int32
	{
		Linear = 1,
		None = 2,
		Exponent = 0,
	};
}
