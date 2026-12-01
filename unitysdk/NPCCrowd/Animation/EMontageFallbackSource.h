#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int EMontageFallbackSource_TypeDefinitionIndex = 50805;

	enum class EMontageFallbackSource : ::System::Int32
	{
		TraitMontage = 30,
		ExplicitRuntime = 40,
		DefaultState = 10,
		TraitAction = 20,
	};
}
