#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B10D77F4345BBD86_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xA7EC9D0)
#define B10D77F4345BBD86_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA7EC820)
#define B10D77F4345BBD86_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xA7EC9C0)
#define B10D77F4345BBD86__CTOR_OFFSET UNITYSDK_OFFSET(0xA7EC810)

inline static constexpr unsigned int B10D77F4345BBD86_TypeDefinitionIndex = 3030;

struct alignas(4) B10D77F4345BBD86
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + B10D77F4345BBD86__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + B10D77F4345BBD86_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + B10D77F4345BBD86_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B10D77F4345BBD86_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
