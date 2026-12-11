#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC26E9FC3ECE5BB4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA324450)
#define AC26E9FC3ECE5BB4_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xA3243B0)

inline static constexpr unsigned int AC26E9FC3ECE5BB4_TypeDefinitionIndex = 24587;

struct alignas(4) AC26E9FC3ECE5BB4
{
	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC26E9FC3ECE5BB4_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC26E9FC3ECE5BB4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
