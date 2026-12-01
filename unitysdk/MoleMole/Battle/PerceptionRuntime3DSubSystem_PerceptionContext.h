#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class PerceptionSenseConfig; }

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PerceptionRuntime3DSubSystem_PerceptionContext_TypeDefinitionIndex = 86507;

	struct alignas(8) PerceptionRuntime3DSubSystem_PerceptionContext
	{
		::MoleMole::EntityHandle EntityHandle; // 0x10
		::MoleMole::Config::PerceptionSenseConfig* Config; // 0x20
	};
}
