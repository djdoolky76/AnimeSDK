#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B4C7A699DD221722_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7D4DD0)
#define B4C7A699DD221722_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC7D4EF0)
#define B4C7A699DD221722_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC7D4DC0)

inline static constexpr unsigned int B4C7A699DD221722_TypeDefinitionIndex = 14312;

struct alignas(4) B4C7A699DD221722
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C7A699DD221722_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B4C7A699DD221722_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B4C7A699DD221722_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
