#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MiniGame::TartarusHounds
{
	inline static constexpr unsigned int HoundPlayerAddedTextureStatus_TypeDefinitionIndex = 96686;

	enum class HoundPlayerAddedTextureStatus : ::System::Int32
	{
		Max = 4,
		WearWoolEnd = 3,
		WearWoolStart = 1,
		WearWoolLoop = 2,
		None = 0,
	};
}
