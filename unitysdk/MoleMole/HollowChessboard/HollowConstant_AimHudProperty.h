#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowConstant_AimHudProperty_TypeDefinitionIndex = 51211;

	enum class HollowConstant_AimHudProperty : ::System::Int32
	{
		Player = 1,
		Default = 0,
		OverridePlayer = 2,
	};
}
