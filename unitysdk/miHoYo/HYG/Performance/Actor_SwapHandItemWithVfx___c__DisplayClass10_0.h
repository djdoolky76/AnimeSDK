#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Actor_SwapHandItemWithVfx; }

#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA541020)
#define MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___C__DISPLAYCLASS10_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA541030)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Actor_SwapHandItemWithVfx___c__DisplayClass10_0_TypeDefinitionIndex = 25261;

	class Actor_SwapHandItemWithVfx___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::Actor_SwapHandItemWithVfx* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle A9F7604FD12BE911, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTOR_SWAPHANDITEMWITHVFX___C__DISPLAYCLASS10_0__INVOKE_B__0_OFFSET))(this, A9F7604FD12BE911, ABF0A19B81CAB3C5);
		}
	};
}
