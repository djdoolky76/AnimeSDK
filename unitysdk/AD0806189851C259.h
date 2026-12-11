#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD0806189851C259_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA065980)
#define AD0806189851C259_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA065960)
#define AD0806189851C259_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA065970)

inline static constexpr unsigned int AD0806189851C259_TypeDefinitionIndex = 2466;

struct alignas(4) AD0806189851C259
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AD0806189851C259_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AD0806189851C259_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD0806189851C259_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
