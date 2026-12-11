#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening
{
	inline static constexpr unsigned int ShakeRandomnessMode_TypeDefinitionIndex = 58439;

	enum class ShakeRandomnessMode : ::System::Int32
	{
		Full = 0,
		Harmonic = 1,
	};
}
