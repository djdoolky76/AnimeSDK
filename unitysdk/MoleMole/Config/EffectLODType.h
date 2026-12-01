#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int EffectLODType_TypeDefinitionIndex = 59086;

	enum class EffectLODType : ::System::Int32
	{
		High = 3,
		Default = 0,
		Medium = 2,
		Low = 1,
		LowBefore = 4,
	};
}
