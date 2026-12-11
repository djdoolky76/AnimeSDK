#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTRunMultiAbilityNode; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AIAbilityResultEventData; }

#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xBBA6560)
#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE_CHECKABILITYCANACTIVE_OFFSET UNITYSDK_OFFSET(0xBBA62E0)
#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE_CHECKABILITYRUNNINGWHILEGAINAUTHORITY_OFFSET UNITYSDK_OFFSET(0xBBA67D0)
#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA62A0)
#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE___IFIXBASEPROXY_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xBBA6290)
#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE___IFIXBASEPROXY_CHECKABILITYCANACTIVE_OFFSET UNITYSDK_OFFSET(0xBBA6550)
#define MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE___IFIXBASEPROXY_CHECKABILITYRUNNINGWHILEGAINAUTHORITY_OFFSET UNITYSDK_OFFSET(0xBBA67C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTRunMultiAbilityNode_TypeDefinitionIndex = 10174;

	class BTRunMultiAbilityNode
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>* waitForEnds; // 0xB0

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTRunMultiAbilityNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTRunMultiAbilityNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::System::Boolean __iFixBaseProxy_AIAbilityResultEventDataEventHandler(::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE___IFIXBASEPROXY_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean CheckAbilityCanActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE_CHECKABILITYCANACTIVE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CheckAbilityCanActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE___IFIXBASEPROXY_CHECKABILITYCANACTIVE_OFFSET))(this);
		}

		::System::Boolean AIAbilityResultEventDataEventHandler(::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE_AIABILITYRESULTEVENTDATAEVENTHANDLER_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean __iFixBaseProxy_CheckAbilityRunningWhileGainAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE___IFIXBASEPROXY_CHECKABILITYRUNNINGWHILEGAINAUTHORITY_OFFSET))(this);
		}

		::System::Boolean CheckAbilityRunningWhileGainAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTRUNMULTIABILITYNODE_CHECKABILITYRUNNINGWHILEGAINAUTHORITY_OFFSET))(this);
		}
	};
}
