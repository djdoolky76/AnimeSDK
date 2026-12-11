#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A252A742F90039EB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5ED9D0)

inline static constexpr unsigned int A252A742F90039EB_TypeDefinitionIndex = 13436;

struct alignas(4) A252A742F90039EB
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::F348862B01437127 E56702FC226812A8; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A252A742F90039EB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
