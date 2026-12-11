#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F9A85CC7969E2101_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8905D90)
#define F9A85CC7969E2101__CTOR_OFFSET UNITYSDK_OFFSET(0x8905D80)

inline static constexpr unsigned int F9A85CC7969E2101_TypeDefinitionIndex = 19712;

struct alignas(8) F9A85CC7969E2101
{
	::System::Boolean B486FE4843BC52E9; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* BC809350E7699DCA; // 0x18

	::System::Void _ctor(::System::Boolean E5800D9407A2D9A2, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + F9A85CC7969E2101__CTOR_OFFSET))(this, E5800D9407A2D9A2, BC809350E7699DCA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F9A85CC7969E2101_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
