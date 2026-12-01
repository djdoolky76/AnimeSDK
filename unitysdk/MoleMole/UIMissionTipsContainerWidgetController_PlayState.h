#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsContainerWidgetController_PlayState_TypeDefinitionIndex = 58842;

	enum class UIMissionTipsContainerWidgetController_PlayState : ::System::Int32
	{
		HallRefreshStop = 3,
		None = 0,
		Pausing = 2,
		Playing = 1,
	};
}
