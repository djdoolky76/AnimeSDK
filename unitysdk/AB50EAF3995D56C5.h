#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB50EAF3995D56C5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA06BAC0)
#define AB50EAF3995D56C5_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA06BC40)
#define AB50EAF3995D56C5_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA06BC30)

inline static constexpr unsigned int AB50EAF3995D56C5_TypeDefinitionIndex = 2477;

struct alignas(4) AB50EAF3995D56C5
{
	::miHoYo::HYG::Entities::NewMoveState F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB50EAF3995D56C5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::NewMoveState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::NewMoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + AB50EAF3995D56C5_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::NewMoveState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveState))((::PBYTE)hIl2Cpp + AB50EAF3995D56C5_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
