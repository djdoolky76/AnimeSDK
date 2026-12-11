#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagCountContainer; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9E46640)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0x9E46620)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER_SET_CONTAINER_OFFSET UNITYSDK_OFFSET(0x9E46630)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x9E42970)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LCAbilitySystem_StateCountContainer_TypeDefinitionIndex = 23149;

	struct alignas(8) LCAbilitySystem_StateCountContainer
	{
		::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* _abilitySystem; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* _Container_k__BackingField; // 0x18

		::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* EB95363A2021C835, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER__CTOR_OFFSET))(this, EB95363A2021C835, B870C43B1E295F4F);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* get_Container()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER_GET_CONTAINER_OFFSET))(this);
		}

		::System::Void set_Container(::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER_SET_CONTAINER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCABILITYSYSTEM_STATECOUNTCONTAINER_DISPOSE_OFFSET))(this);
		}
	};
}
