#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::UI::FlowerShop
{
	inline static constexpr unsigned int EFinishJudge_TypeDefinitionIndex = 52330;

	enum class EFinishJudge : ::System::Int32
	{
		Success = 2,
		None = 0,
		ExtraChallenge = 8,
		MaxInCome = 4,
	};
}
