#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseController_UILifeState_TypeDefinitionIndex = 60643;

	enum class UIBaseController_UILifeState : ::System::Int32
	{
		Create = 0,
		Hiding = 3,
		Close = 4,
		Show = 1,
		Destroyed = 5,
		Hide = 2,
	};
}
