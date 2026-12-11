#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTPlayATLAbilityNode_PlayATLPolicy.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTRunAbilityNode_RunAbilityPolicy.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class B17D8E61FF2E8EA2;
namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class CfgBTPlayATLAbilityNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_CREATEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xA53E700)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xA53E6F0)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_FORCEENDWHILEGAINAUTHORITY_OFFSET UNITYSDK_OFFSET(0xA53ECC0)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_GET_RUNNINGPOLICY_OFFSET UNITYSDK_OFFSET(0xA53E9C0)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA53E9E0)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_ISIGNOREDATLTAG_OFFSET UNITYSDK_OFFSET(0xA53EB80)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA53EA80)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE___IFIXBASEPROXY_CREATEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xA53E9A0)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE___IFIXBASEPROXY_FORCEENDWHILEGAINAUTHORITY_OFFSET UNITYSDK_OFFSET(0xA53E990)
#define MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA53E9D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTPlayATLAbilityNode_TypeDefinitionIndex = 25258;

	class BTPlayATLAbilityNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _startBlock; // 0xB0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _loopDuration; // 0xB8
		::B17D8E61FF2E8EA2* _customEventData; // 0xC0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _atlName; // 0xC8
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _atlTag; // 0xD0
		::miHoYo::HYG::AI::BT::CfgBTPlayATLAbilityNode_PlayATLPolicy _playingPolicy; // 0xD8

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTPlayATLAbilityNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTPlayATLAbilityNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_FINALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData CreateEventData()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_CREATEEVENTDATA_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_ForceEndWhileGainAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE___IFIXBASEPROXY_FORCEENDWHILEGAINAUTHORITY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData __iFixBaseProxy_CreateEventData()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE___IFIXBASEPROXY_CREATEEVENTDATA_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy get_RunningPolicy()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTRunAbilityNode_RunAbilityPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_GET_RUNNINGPOLICY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean IsIgnoredATLTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_ISIGNOREDATLTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean ForceEndWhileGainAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTPLAYATLABILITYNODE_FORCEENDWHILEGAINAUTHORITY_OFFSET))(this);
		}
	};
}
