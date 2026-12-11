#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B13D414DC19CF2AB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB1FB6A0)
#define B13D414DC19CF2AB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB1FB690)
#define B13D414DC19CF2AB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB1FB680)

inline static constexpr unsigned int B13D414DC19CF2AB_TypeDefinitionIndex = 6684;

struct alignas(4) B13D414DC19CF2AB
{
	::miHoYo::HYG::Entities::FireworkShowState F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::FireworkShowState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::FireworkShowState(*)(::PVOID))((::PBYTE)hIl2Cpp + B13D414DC19CF2AB_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::FireworkShowState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowState))((::PBYTE)hIl2Cpp + B13D414DC19CF2AB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B13D414DC19CF2AB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
