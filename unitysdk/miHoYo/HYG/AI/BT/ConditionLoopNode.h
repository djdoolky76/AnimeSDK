#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CustomDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ParallelFinishMode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_CONDITIONLOOPNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x8E271C0)
#define MIHOYO_HYG_AI_BT_CONDITIONLOOPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E27160)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ConditionLoopNode_TypeDefinitionIndex = 21456;

	class ConditionLoopNode : public ::miHoYo::HYG::AI::BT::CustomDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::ParallelFinishMode _finishMode; // 0x78

		::System::Void _ctor(::miHoYo::HYG::AI::BT::ParallelFinishMode FA3FE9DEE9AB89A9, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* FB8DE5CB89BC8E69, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::ParallelFinishMode, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONLOOPNODE__CTOR_OFFSET))(this, FA3FE9DEE9AB89A9, FB8DE5CB89BC8E69, E2CEC2A6690E15E9, AD780A4465C69E6C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONLOOPNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
