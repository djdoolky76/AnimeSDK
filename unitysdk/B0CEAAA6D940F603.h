#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0CEAAA6D940F603_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA21CF50)

inline static constexpr unsigned int B0CEAAA6D940F603_TypeDefinitionIndex = 24234;

struct alignas(4) B0CEAAA6D940F603
{
	::System::Boolean FBB8D9C9B9A3DE6F; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 F81B5A7F1F3C11B0; // 0x14
	::System::UInt32 FFE006310E0681EA; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0CEAAA6D940F603_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
