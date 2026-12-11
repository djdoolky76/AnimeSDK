#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E21CA2B590340C11_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF3F050)
#define E21CA2B590340C11_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBF3F040)
#define E21CA2B590340C11_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBF3F1C0)

inline static constexpr unsigned int E21CA2B590340C11_TypeDefinitionIndex = 11173;

struct alignas(4) E21CA2B590340C11
{
	::System::UInt64 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E21CA2B590340C11_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E21CA2B590340C11_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E21CA2B590340C11_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
