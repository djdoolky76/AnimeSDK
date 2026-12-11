#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CustomDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_RESTARTONCONDITIONNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB305410)
#define MIHOYO_HYG_AI_BT_RESTARTONCONDITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3053C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RestartOnConditionNode_TypeDefinitionIndex = 7106;

	class RestartOnConditionNode : public ::miHoYo::HYG::AI::BT::CustomDecoratorNode
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* FB8DE5CB89BC8E69, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONCONDITIONNODE__CTOR_OFFSET))(this, FB8DE5CB89BC8E69, E2CEC2A6690E15E9, AD780A4465C69E6C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONCONDITIONNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
