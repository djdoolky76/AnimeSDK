#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE0E9DE76742450C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F070A0)
#define BE0E9DE76742450C__CTOR_OFFSET UNITYSDK_OFFSET(0x9F07090)

inline static constexpr unsigned int BE0E9DE76742450C_TypeDefinitionIndex = 23366;

struct alignas(4) BE0E9DE76742450C
{
	::System::Boolean A22745965382A559; // 0x10

	::System::Void _ctor(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE0E9DE76742450C__CTOR_OFFSET))(this, A22745965382A559);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE0E9DE76742450C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
