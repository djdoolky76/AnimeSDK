#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainVfxTriggerType_TypeDefinitionIndex = 21127;

	enum class TrainVfxTriggerType : ::System::Int32
	{
		None = 0,
		LobsterComboClick = 1,
		LobsterCombo = 2,
		FollowLost = 3,
	};
}
