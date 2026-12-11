#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A1D2074A3CD17CE6_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xC3A3B40)
#define A1D2074A3CD17CE6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3A3980)
#define A1D2074A3CD17CE6_BB5D99F556F98956_OFFSET UNITYSDK_OFFSET(0xC3A3C00)
#define A1D2074A3CD17CE6_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xC3A3B30)
#define A1D2074A3CD17CE6__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A3BF0)

inline static constexpr unsigned int A1D2074A3CD17CE6_TypeDefinitionIndex = 12596;

struct alignas(4) A1D2074A3CD17CE6
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::miHoYo::HYG::Entities::PlayerFollowRole BA392F002451F5A6; // 0x11

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + A1D2074A3CD17CE6__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, F2E60D63268E65F0);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + A1D2074A3CD17CE6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + A1D2074A3CD17CE6_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A1D2074A3CD17CE6_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PlayerFollowRole BB5D99F556F98956()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRole(*)(::PVOID))((::PBYTE)hIl2Cpp + A1D2074A3CD17CE6_BB5D99F556F98956_OFFSET))(this);
	}
};
