#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB53FC95F9608C24_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBC884F0)
#define FB53FC95F9608C24__CTOR_OFFSET UNITYSDK_OFFSET(0xBC88660)

inline static constexpr unsigned int FB53FC95F9608C24_TypeDefinitionIndex = 10373;

struct alignas(4) FB53FC95F9608C24
{
	::System::UInt32 B87F71C1D8C0A03E; // 0x10

	::System::Void _ctor(::System::UInt32 EA133EC9D2C9E23B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FB53FC95F9608C24__CTOR_OFFSET))(this, EA133EC9D2C9E23B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB53FC95F9608C24_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
