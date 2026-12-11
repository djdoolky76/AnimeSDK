#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B279F08B8B0DEA1C_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xCC60150)
#define B279F08B8B0DEA1C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC5FFB0)
#define B279F08B8B0DEA1C_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xCC5FFA0)
#define B279F08B8B0DEA1C__CTOR_OFFSET UNITYSDK_OFFSET(0xCC60200)

inline static constexpr unsigned int B279F08B8B0DEA1C_TypeDefinitionIndex = 15788;

struct alignas(4) B279F08B8B0DEA1C
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + B279F08B8B0DEA1C__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + B279F08B8B0DEA1C_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + B279F08B8B0DEA1C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B279F08B8B0DEA1C_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
