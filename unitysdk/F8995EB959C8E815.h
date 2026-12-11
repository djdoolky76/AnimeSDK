#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F8995EB959C8E815_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A25730)

inline static constexpr unsigned int F8995EB959C8E815_TypeDefinitionIndex = 20207;

struct alignas(4) F8995EB959C8E815
{
	::System::Boolean A1C40090928E984D; // 0x10
	::System::Byte _padding0[0x7];
	::System::UInt64 A42288679C5C5888; // 0x18
	::System::Boolean E2FAE23E2F31EBDF; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F8995EB959C8E815_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
