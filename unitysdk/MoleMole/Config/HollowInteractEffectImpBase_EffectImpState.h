#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HollowInteractEffectImpBase_EffectImpState_TypeDefinitionIndex = 81481;

	enum class HollowInteractEffectImpBase_EffectImpState : ::System::Int32
	{
		Finish = 2,
		None = 0,
		Executing = 1,
	};
}
