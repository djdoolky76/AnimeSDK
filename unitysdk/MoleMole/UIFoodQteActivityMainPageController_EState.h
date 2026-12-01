#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIFoodQteActivityMainPageController_EState_TypeDefinitionIndex = 70820;

	enum class UIFoodQteActivityMainPageController_EState : ::System::Int32
	{
		Settle = 3,
		None = 0,
		SelectLevel = 1,
		InGame = 2,
	};
}
