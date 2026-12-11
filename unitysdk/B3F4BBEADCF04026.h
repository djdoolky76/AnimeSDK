#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3F4BBEADCF04026_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF7C830)

inline static constexpr unsigned int B3F4BBEADCF04026_TypeDefinitionIndex = 16974;

struct alignas(4) B3F4BBEADCF04026
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3F4BBEADCF04026_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
