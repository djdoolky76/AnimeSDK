#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TGridCtrl_ComponentLoadStrategy_TypeDefinitionIndex = 15410;

	enum class TGridCtrl_ComponentLoadStrategy : ::System::Int32
	{
		Default = 0,
		ForceFixed = 1,
		ForceDynamic = 2,
	};
}
