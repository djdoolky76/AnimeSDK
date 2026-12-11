#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE39516280CADE3C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD145B0)
#define BE39516280CADE3C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBD145A0)
#define BE39516280CADE3C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBD14740)

inline static constexpr unsigned int BE39516280CADE3C_TypeDefinitionIndex = 10527;

struct alignas(4) BE39516280CADE3C
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE39516280CADE3C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE39516280CADE3C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE39516280CADE3C_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
