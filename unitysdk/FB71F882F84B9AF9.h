#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB71F882F84B9AF9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA9809C0)
#define FB71F882F84B9AF9__CTOR_OFFSET UNITYSDK_OFFSET(0xA980B50)

inline static constexpr unsigned int FB71F882F84B9AF9_TypeDefinitionIndex = 3710;

struct alignas(4) FB71F882F84B9AF9
{
	::System::Boolean F71B202B6E7DF3EC; // 0x10

	::System::Void _ctor(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FB71F882F84B9AF9__CTOR_OFFSET))(this, A22745965382A559);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB71F882F84B9AF9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
