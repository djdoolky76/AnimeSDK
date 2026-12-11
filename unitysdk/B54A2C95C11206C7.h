#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/RestartSetting.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B54A2C95C11206C7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC33140)
#define B54A2C95C11206C7__CTOR_OFFSET UNITYSDK_OFFSET(0xAC33130)

inline static constexpr unsigned int B54A2C95C11206C7_TypeDefinitionIndex = 4575;

struct alignas(4) B54A2C95C11206C7
{
	::miHoYo::HYG::Entities::RestartSetting A3F1458732DE9B2A; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::RestartSetting FBB57872A8B7C604)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::RestartSetting))((::PBYTE)hIl2Cpp + B54A2C95C11206C7__CTOR_OFFSET))(this, FBB57872A8B7C604);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B54A2C95C11206C7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
