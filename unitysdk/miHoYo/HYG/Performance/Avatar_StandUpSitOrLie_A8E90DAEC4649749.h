#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPSITORLIE_A8E90DAEC4649749_A640568AFA558CC1_OFFSET UNITYSDK_OFFSET(0x9899880)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPSITORLIE_A8E90DAEC4649749_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x9899850)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPSITORLIE_A8E90DAEC4649749__CTOR_OFFSET UNITYSDK_OFFSET(0x9899740)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_StandUpSitOrLie_A8E90DAEC4649749_TypeDefinitionIndex = 21969;

	class Avatar_StandUpSitOrLie_A8E90DAEC4649749 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPSITORLIE_A8E90DAEC4649749__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPSITORLIE_A8E90DAEC4649749_ABBFE588A89A454F_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
		}

		::System::Void A640568AFA558CC1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPSITORLIE_A8E90DAEC4649749_A640568AFA558CC1_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
		}
	};
}
