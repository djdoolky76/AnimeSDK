#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Level
{
	inline static constexpr unsigned int BangbooPlayHUDType_TypeDefinitionIndex = 77541;

	enum class BangbooPlayHUDType : ::System::Int32
	{
		OnlyBangboo = 1,
		OnlyRoleHud = 2,
		HideAll = 4,
		None = 0,
		BangbooAndRoleHud = 3,
	};
}
