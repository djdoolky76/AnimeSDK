#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class B8ABC659B4DD7C95;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class PerformanceAbilityConfig; }

#define E6CFB4EE9276F34A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA94F30)

inline static constexpr unsigned int E6CFB4EE9276F34A_TypeDefinitionIndex = 1576;

struct alignas(8) E6CFB4EE9276F34A
{
	::miHoYo::HYG::Entities::PerformanceAbilityConfig* F060E33C3417F783; // 0x10
	::B8ABC659B4DD7C95* BDB1B0C2BB1F3569; // 0x18
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D; // 0x20
	::System::Action_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* E9BCFAFA9DEF1F91; // 0x28

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6CFB4EE9276F34A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
