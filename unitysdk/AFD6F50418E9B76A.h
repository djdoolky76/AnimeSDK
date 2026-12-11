#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AFD6F50418E9B76A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACA9940)
#define AFD6F50418E9B76A__CTOR_OFFSET UNITYSDK_OFFSET(0xACA9AB0)

inline static constexpr unsigned int AFD6F50418E9B76A_TypeDefinitionIndex = 4815;

struct alignas(4) AFD6F50418E9B76A
{
	::System::Boolean A37D10F0A9FB850F; // 0x10

	::System::Void _ctor(::System::Boolean A37D10F0A9FB850F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFD6F50418E9B76A__CTOR_OFFSET))(this, A37D10F0A9FB850F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AFD6F50418E9B76A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
