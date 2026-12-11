#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Avatar_StandUp; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D2FA10)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x9D2FBE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_StandUp___c__DisplayClass3_0_TypeDefinitionIndex = 22842;

	class Avatar_StandUp___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::Avatar_StandUp* __4__this; // 0x18
		::miHoYo::HYG::Entities::Entity actor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUP___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
		}
	};
}
