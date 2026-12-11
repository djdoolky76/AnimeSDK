#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AdaptiveRootMotionMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1024F89CE885980_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA29DA80)
#define E1024F89CE885980_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA29DC60)
#define E1024F89CE885980__CTOR_OFFSET UNITYSDK_OFFSET(0xA29DA70)

inline static constexpr unsigned int E1024F89CE885980_TypeDefinitionIndex = 24403;

struct alignas(4) E1024F89CE885980
{
	::miHoYo::HYG::Entities::AdaptiveRootMotionMoveTaskRequest AE981C26CC89EED4; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::AdaptiveRootMotionMoveTaskRequest F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AdaptiveRootMotionMoveTaskRequest))((::PBYTE)hIl2Cpp + E1024F89CE885980__CTOR_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskHandle& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskHandle&))((::PBYTE)hIl2Cpp + E1024F89CE885980_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1024F89CE885980_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
