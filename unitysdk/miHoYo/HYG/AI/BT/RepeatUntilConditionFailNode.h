#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CustomDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x888E410)
#define MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x888E190)
#define MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x888E3B0)
#define MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x888E3A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RepeatUntilConditionFailNode_TypeDefinitionIndex = 19493;

	class RepeatUntilConditionFailNode : public ::miHoYo::HYG::AI::BT::CustomDecoratorNode
	{
	public:
		::System::Boolean _failWhenChildFailed; // 0x78

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* FB8DE5CB89BC8E69, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 AD780A4465C69E6C, ::System::Boolean BFA4CC3A9BDAC7E0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE__CTOR_OFFSET))(this, FB8DE5CB89BC8E69, E2CEC2A6690E15E9, AD780A4465C69E6C, BFA4CC3A9BDAC7E0);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REPEATUNTILCONDITIONFAILNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
