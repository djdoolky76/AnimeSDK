#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1A056F40BAFD6E2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0C9320)
#define E1A056F40BAFD6E2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB0C9310)
#define E1A056F40BAFD6E2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB0C9300)

inline static constexpr unsigned int E1A056F40BAFD6E2_TypeDefinitionIndex = 6236;

struct alignas(4) E1A056F40BAFD6E2
{
	::System::UInt32 B9691324E8B96282; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1A056F40BAFD6E2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E1A056F40BAFD6E2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1A056F40BAFD6E2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
