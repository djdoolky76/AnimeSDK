#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraV2PageController_State_TypeDefinitionIndex = 90290;

	enum class UIMainCityCameraV2PageController_State : ::System::Int32
	{
		Init = 0,
		WaitClose = 2,
		Close = 3,
		Show = 1,
		Hide = 4,
	};
}
