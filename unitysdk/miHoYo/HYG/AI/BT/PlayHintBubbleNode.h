#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/HintBubbleType.h"

namespace miHoYo::HYG::AI::BT { class CfgBTPlayHintBubbleNode; }

#define MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB8A6A10)
#define MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8A6CD0)
#define MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB8A6C30)
#define MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8A69C0)
#define MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8A69B0)
#define MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB8A6A00)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PlayHintBubbleNode_TypeDefinitionIndex = 9265;

	class PlayHintBubbleNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::HintBubbleType _hintBubbleType; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTPlayHintBubbleNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTPlayHintBubbleNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE_FINALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYHINTBUBBLENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
