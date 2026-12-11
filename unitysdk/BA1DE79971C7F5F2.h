#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA1DE79971C7F5F2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA1044E0)

inline static constexpr unsigned int BA1DE79971C7F5F2_TypeDefinitionIndex = 23864;

struct alignas(4) BA1DE79971C7F5F2
{
	::System::Boolean F052A86757C3B29F; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA1DE79971C7F5F2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
