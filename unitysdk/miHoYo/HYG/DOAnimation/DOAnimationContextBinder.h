#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationContextBinder_TypeDefinitionIndex = 19753;

	enum class DOAnimationContextBinder : ::System::Int32
	{
		Main = 0,
		Holdable = 1,
		Interactable = 2,
		Particle = 3,
	};
}
