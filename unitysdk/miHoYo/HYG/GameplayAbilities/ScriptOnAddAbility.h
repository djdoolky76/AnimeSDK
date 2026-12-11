#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"

namespace System { class Action; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_GET_ONADDABILITY_OFFSET UNITYSDK_OFFSET(0xACA4E00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xACA4D60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_ONADDABILITYIMPL_OFFSET UNITYSDK_OFFSET(0xACA4E60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xACA50D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xACA4F10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xACA50C0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int ScriptOnAddAbility_TypeDefinitionIndex = 4800;

	class ScriptOnAddAbility : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::System::Action* _onAddAbility; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_INITIALIZE_OFFSET))(this);
		}

		::System::Action* get_OnAddAbility()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_GET_ONADDABILITY_OFFSET))(this);
		}

		::System::Void OnAddAbilityImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_ONADDABILITYIMPL_OFFSET))(this);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SCRIPTONADDABILITY_REGISTERHANDLER_OFFSET))(this);
		}
	};
}
