#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase_PathHistory.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF940B346E835F87_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xA5E5160)
#define FF940B346E835F87_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA5E4FB0)
#define FF940B346E835F87_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xA5E5220)
#define FF940B346E835F87__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E5230)

inline static constexpr unsigned int FF940B346E835F87_TypeDefinitionIndex = 2731;

struct alignas(4) FF940B346E835F87
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + FF940B346E835F87__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory&))((::PBYTE)hIl2Cpp + FF940B346E835F87_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF940B346E835F87_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + FF940B346E835F87_EA8651BF27CC47C8_OFFSET))(this);
	}
};
