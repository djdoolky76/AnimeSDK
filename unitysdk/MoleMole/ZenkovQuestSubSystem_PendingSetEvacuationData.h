#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class AGCCPMKMHLA;

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovQuestSubSystem_PendingSetEvacuationData_TypeDefinitionIndex = 68637;

	struct alignas(8) ZenkovQuestSubSystem_PendingSetEvacuationData
	{
		::AGCCPMKMHLA* Data; // 0x10
		::System::Boolean IsUpdate; // 0x18
	};
}
