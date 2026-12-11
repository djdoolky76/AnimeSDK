#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBD9342C498269DB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB6DEB80)
#define BBD9342C498269DB__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB6DF280)
#define BBD9342C498269DB__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DEB60)

inline static constexpr unsigned int BBD9342C498269DB_TypeDefinitionIndex = 8418;

struct alignas(8) BBD9342C498269DB
{
	::System::Boolean B486FE4843BC52E9; // 0x10
	::System::Boolean E4A3D1AD52A9AECA; // 0x11
	::System::Nullable_1<::System::Boolean> A71D17E66D76817B; // 0x12
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* BC809350E7699DCA; // 0x18

	::System::Void _ctor(::System::Boolean E5800D9407A2D9A2, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + BBD9342C498269DB__CTOR_OFFSET))(this, E5800D9407A2D9A2, BC809350E7699DCA);
	}

	::System::Void _ctor_1(::System::Boolean E5800D9407A2D9A2, ::System::Boolean AA42E5E4C6D1A694, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* BC809350E7699DCA, ::System::Nullable_1<::System::Boolean> A71D17E66D76817B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + BBD9342C498269DB__CTOR_1_OFFSET))(this, E5800D9407A2D9A2, AA42E5E4C6D1A694, BC809350E7699DCA, A71D17E66D76817B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBD9342C498269DB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
