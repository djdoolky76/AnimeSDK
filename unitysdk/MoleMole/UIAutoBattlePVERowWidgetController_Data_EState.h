#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIAutoBattlePVERowWidgetController_Data_EState_TypeDefinitionIndex = 61913;

	enum class UIAutoBattlePVERowWidgetController_Data_EState : ::System::Int32
	{
		Empty = 0,
		Finished = 3,
		NotFinished = 2,
		Lock = 1,
	};
}
