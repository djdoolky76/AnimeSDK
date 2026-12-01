#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultV2_PageController_ResultState_TypeDefinitionIndex = 69925;

	enum class UILevelResultV2_PageController_ResultState : ::System::Int32
	{
		None = 0,
		Short_FadeIn = 6,
		Normal_Fadein = 5,
		Out_Waiting_Loop = 4,
		In_Waiting_Loop = 2,
		Early_Out_Loop = 3,
		Prepare_FadeIn = 1,
	};
}
