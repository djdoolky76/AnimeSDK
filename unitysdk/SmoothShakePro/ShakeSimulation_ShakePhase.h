#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeSimulation_ShakePhase_TypeDefinitionIndex = 60314;

	enum class ShakeSimulation_ShakePhase : ::System::Int32
	{
		FadeIn = 0,
		Hold = 1,
		FadeOut = 2,
		None = 3,
	};
}
