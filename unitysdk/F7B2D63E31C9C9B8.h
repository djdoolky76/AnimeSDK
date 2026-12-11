#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7B2D63E31C9C9B8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB69EF0)
#define F7B2D63E31C9C9B8_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBB6A060)
#define F7B2D63E31C9C9B8_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBB69EE0)

inline static constexpr unsigned int F7B2D63E31C9C9B8_TypeDefinitionIndex = 10053;

struct alignas(4) F7B2D63E31C9C9B8
{
	::miHoYo::HYG::MovementMode F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::MovementMode BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + F7B2D63E31C9C9B8_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7B2D63E31C9C9B8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::MovementMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode))((::PBYTE)hIl2Cpp + F7B2D63E31C9C9B8_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
