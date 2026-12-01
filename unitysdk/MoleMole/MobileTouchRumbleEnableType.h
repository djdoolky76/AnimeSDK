#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int MobileTouchRumbleEnableType_TypeDefinitionIndex = 93840;

	enum class MobileTouchRumbleEnableType : ::System::Int32
	{
		Disable = 0,
		AllEnable = 3,
		OnlyEnablePerform = 1,
		OnlyEnableBattle = 2,
	};
}
