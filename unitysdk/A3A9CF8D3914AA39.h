#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskCancelResult.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3A9CF8D3914AA39_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xC9EB3B0)
#define A3A9CF8D3914AA39_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC9EB220)
#define A3A9CF8D3914AA39_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xC9EB3D0)
#define A3A9CF8D3914AA39_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC9EB170)
#define A3A9CF8D3914AA39__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EB3C0)

inline static constexpr unsigned int A3A9CF8D3914AA39_TypeDefinitionIndex = 15195;

struct alignas(4) A3A9CF8D3914AA39
{
	::miHoYo::HYG::Entities::MoveTaskHandle B1E8F90DE7EE71AA; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::MoveTaskHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskHandle))((::PBYTE)hIl2Cpp + A3A9CF8D3914AA39__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3A9CF8D3914AA39_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::MoveTaskHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + A3A9CF8D3914AA39_A32FE79259A7334D_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskCancelResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskCancelResult&))((::PBYTE)hIl2Cpp + A3A9CF8D3914AA39_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::Entities::MoveTaskHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskHandle))((::PBYTE)hIl2Cpp + A3A9CF8D3914AA39_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}
};
