#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB0C6B5AD16790D9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x859D930)
#define FB0C6B5AD16790D9__CTOR_OFFSET UNITYSDK_OFFSET(0x859DAC0)

inline static constexpr unsigned int FB0C6B5AD16790D9_TypeDefinitionIndex = 75;

struct alignas(4) FB0C6B5AD16790D9
{
	::System::Single E3B0078CA5AFBE56; // 0x10

	::System::Void _ctor(::System::Single E3B0078CA5AFBE56)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FB0C6B5AD16790D9__CTOR_OFFSET))(this, E3B0078CA5AFBE56);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB0C6B5AD16790D9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
