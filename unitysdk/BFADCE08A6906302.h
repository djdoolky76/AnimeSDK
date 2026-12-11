#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFADCE08A6906302_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA9BACF0)
#define BFADCE08A6906302_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA9BAE80)
#define BFADCE08A6906302_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA9BAE90)

inline static constexpr unsigned int BFADCE08A6906302_TypeDefinitionIndex = 435;

struct alignas(4) BFADCE08A6906302
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFADCE08A6906302_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFADCE08A6906302_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFADCE08A6906302_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
