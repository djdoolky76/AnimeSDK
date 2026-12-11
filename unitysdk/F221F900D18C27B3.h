#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F221F900D18C27B3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC2264C0)
#define F221F900D18C27B3__CTOR_OFFSET UNITYSDK_OFFSET(0xC2264B0)

inline static constexpr unsigned int F221F900D18C27B3_TypeDefinitionIndex = 12017;

struct alignas(4) F221F900D18C27B3
{
	::System::UInt32 E195662459BB85EA; // 0x10

	::System::Void _ctor(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F221F900D18C27B3__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F221F900D18C27B3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
