#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBBGLJODOM.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseChatPlayController_IKRecord_TypeDefinitionIndex = 78775;

	struct alignas(4) UIBaseChatPlayController_IKRecord
	{
		::System::Int32 TagID; // 0x10
		::BPBBGLJODOM IKType; // 0x14
		::System::Boolean IsPush; // 0x18
	};
}
