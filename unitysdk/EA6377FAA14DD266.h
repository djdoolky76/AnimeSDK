#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA6377FAA14DD266_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB13130)
#define EA6377FAA14DD266__CTOR_OFFSET UNITYSDK_OFFSET(0xBB133C0)

inline static constexpr unsigned int EA6377FAA14DD266_TypeDefinitionIndex = 9937;

struct alignas(4) EA6377FAA14DD266
{
	::System::UInt64 B3556C1D6831184A; // 0x10

	::System::Void _ctor(::System::UInt64 F439D6852492D2D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EA6377FAA14DD266__CTOR_OFFSET))(this, F439D6852492D2D2);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA6377FAA14DD266_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
