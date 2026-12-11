#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BAF4EA6A9AF33B48_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0x8A57BF0)
#define BAF4EA6A9AF33B48_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A57B40)
#define BAF4EA6A9AF33B48_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x8A57DA0)
#define BAF4EA6A9AF33B48__CTOR_OFFSET UNITYSDK_OFFSET(0x8A57D90)

inline static constexpr unsigned int BAF4EA6A9AF33B48_TypeDefinitionIndex = 20272;

struct alignas(4) BAF4EA6A9AF33B48
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + BAF4EA6A9AF33B48__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BAF4EA6A9AF33B48_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + BAF4EA6A9AF33B48_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + BAF4EA6A9AF33B48_EA8651BF27CC47C8_OFFSET))(this);
	}
};
