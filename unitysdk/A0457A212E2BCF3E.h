#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A0457A212E2BCF3E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA5E7D30)
#define A0457A212E2BCF3E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA5E7D20)
#define A0457A212E2BCF3E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA5E7D10)

inline static constexpr unsigned int A0457A212E2BCF3E_TypeDefinitionIndex = 2744;

struct alignas(4) A0457A212E2BCF3E
{
	::System::UInt64 E190D57CE120BD17; // 0x10
	::System::UInt32 F3CF55BEF90CFF0E; // 0x18

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A0457A212E2BCF3E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0457A212E2BCF3E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A0457A212E2BCF3E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
