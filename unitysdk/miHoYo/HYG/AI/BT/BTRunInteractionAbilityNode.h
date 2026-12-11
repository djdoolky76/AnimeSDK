#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::AI::BT { class CfgBTRunInteractionAbilityNode; }
namespace miHoYo::HYG::Entities::Interaction { class TagAbilitySetConfig; }

#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_GETABILITYNAME_OFFSET UNITYSDK_OFFSET(0xD28DE30)
#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_GETLEGACYINTERACTIONABILITYSETCONFIG_OFFSET UNITYSDK_OFFSET(0xD28DD20)
#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xD28DE10)
#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD28DF30)
#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_TRYINITIALIZEINTERACTIONABILITY_OFFSET UNITYSDK_OFFSET(0xD28DBE0)
#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD28DF20)
#define MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD28DD10)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTRunInteractionAbilityNode_TypeDefinitionIndex = 17839;

	class BTRunInteractionAbilityNode
	{
	public:
		::miHoYo::HYG::Entities::Interaction::TagAbilitySetConfig* _config; // 0xB0

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTRunInteractionAbilityNode* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTRunInteractionAbilityNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F060E33C3417F783);
		}

		::System::Boolean TryInitializeInteractionAbility()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_TRYINITIALIZEINTERACTIONABILITY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Interaction::TagAbilitySetConfig* GetLegacyInteractionAbilitySetConfig(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::Entities::Interaction::TagAbilitySetConfig*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_GETLEGACYINTERACTIONABILITYSETCONFIG_OFFSET))(this, AF861BD530DB4C30);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_AbilityName()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_GET_ABILITYNAME_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName GetAbilityName()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_GETABILITYNAME_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNINTERACTIONABILITYNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
