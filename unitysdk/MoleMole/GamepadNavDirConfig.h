#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AENNNMLDLOF.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int GamepadNavDirConfig_TypeDefinitionIndex = 56416;

	struct alignas(4) GamepadNavDirConfig
	{
		::MoleMole::InputLogicEventType logicEvent; // 0x10
		::AENNNMLDLOF navDir; // 0x14
	};
}
