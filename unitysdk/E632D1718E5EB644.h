#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E632D1718E5EB644_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0A7120)
#define E632D1718E5EB644_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA0A7100)
#define E632D1718E5EB644_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA0A7110)

inline static constexpr unsigned int E632D1718E5EB644_TypeDefinitionIndex = 2599;

struct alignas(4) E632D1718E5EB644
{
	::System::UInt64 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E632D1718E5EB644_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E632D1718E5EB644_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E632D1718E5EB644_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
