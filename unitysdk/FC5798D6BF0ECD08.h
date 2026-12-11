#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/KiteState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC5798D6BF0ECD08_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA2AF330)
#define FC5798D6BF0ECD08_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA2AF4C0)
#define FC5798D6BF0ECD08_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA2AF320)

inline static constexpr unsigned int FC5798D6BF0ECD08_TypeDefinitionIndex = 24439;

struct alignas(4) FC5798D6BF0ECD08
{
	::miHoYo::HYG::Entities::KiteState F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::KiteState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::KiteState(*)(::PVOID))((::PBYTE)hIl2Cpp + FC5798D6BF0ECD08_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC5798D6BF0ECD08_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::KiteState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::KiteState))((::PBYTE)hIl2Cpp + FC5798D6BF0ECD08_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
