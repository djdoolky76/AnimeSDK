#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDEADKLLHDG.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int MultiInputKeyData_TypeDefinitionIndex = 50821;

	struct alignas(4) MultiInputKeyData
	{
		::DDEADKLLHDG SpaceType; // 0x10
		::MoleMole::LogicButtonInputType InputType; // 0x14
	};
}
