#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B8B3B9CF08C8DA77_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xB447400)
#define B8B3B9CF08C8DA77_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB447230)
#define B8B3B9CF08C8DA77_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xB4473F0)
#define B8B3B9CF08C8DA77__CTOR_OFFSET UNITYSDK_OFFSET(0xB447410)

inline static constexpr unsigned int B8B3B9CF08C8DA77_TypeDefinitionIndex = 886;

struct alignas(4) B8B3B9CF08C8DA77
{
	::miHoYo::HYG::VFXHandle B1E8F90DE7EE71AA; // 0x10

	::System::Void _ctor(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B8B3B9CF08C8DA77__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B8B3B9CF08C8DA77_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::VFXHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B8B3B9CF08C8DA77_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::VFXHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::VFXHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B3B9CF08C8DA77_A32FE79259A7334D_OFFSET))(this);
	}
};
