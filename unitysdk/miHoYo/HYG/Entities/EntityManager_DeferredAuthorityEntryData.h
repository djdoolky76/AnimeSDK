#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_DeferredAuthorityEntryData_TypeDefinitionIndex = 4040;

	struct alignas(4) EntityManager_DeferredAuthorityEntryData
	{
		::System::UInt64 entityGuid; // 0x10
		::System::UInt32 authorityUid; // 0x18
		::System::Boolean isLocked; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 groupId; // 0x20
	};
}
