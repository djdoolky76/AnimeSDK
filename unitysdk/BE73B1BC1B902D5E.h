#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE73B1BC1B902D5E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB0C8B0)
#define BE73B1BC1B902D5E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAB0C8A0)
#define BE73B1BC1B902D5E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAB0CA20)

inline static constexpr unsigned int BE73B1BC1B902D5E_TypeDefinitionIndex = 4106;

struct alignas(4) BE73B1BC1B902D5E
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BE73B1BC1B902D5E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE73B1BC1B902D5E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BE73B1BC1B902D5E_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
