#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3FD75A96AEC1371_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9B24C0)
#define E3FD75A96AEC1371_B58D200C1CC32E53_OFFSET UNITYSDK_OFFSET(0xB9B2480)
#define E3FD75A96AEC1371_BE54289B878E0FB5_OFFSET UNITYSDK_OFFSET(0xB9B2490)
#define E3FD75A96AEC1371__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B24B0)

inline static constexpr unsigned int E3FD75A96AEC1371_TypeDefinitionIndex = 1043;

struct alignas(4) E3FD75A96AEC1371
{
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F325715E7EC68B5F; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E3FD75A96AEC1371__CTOR_OFFSET))(this, A4B9D9E250027540);
	}

	::System::Void B58D200C1CC32E53(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E3FD75A96AEC1371_B58D200C1CC32E53_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData BE54289B878E0FB5()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FD75A96AEC1371_BE54289B878E0FB5_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3FD75A96AEC1371_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
