#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CustomDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ParallelFinishMode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTConditionDecoratorNode; }

#define MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAAAF8C0)
#define MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xAAAF650)
#define MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAAAF5F0)
#define MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAAAF8B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ConditionDecoratorNode_TypeDefinitionIndex = 4028;

	class ConditionDecoratorNode : public ::miHoYo::HYG::AI::BT::CustomDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTConditionDecoratorNode* _cfg; // 0x78
		::miHoYo::HYG::AI::BT::ParallelFinishMode _finishMode; // 0x80

		::System::Void _ctor(::miHoYo::HYG::AI::BT::CfgBTConditionDecoratorNode* A9FF222B598023D1, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* FB8DE5CB89BC8E69, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::CfgBTConditionDecoratorNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE__CTOR_OFFSET))(this, A9FF222B598023D1, FB8DE5CB89BC8E69, E2CEC2A6690E15E9, AD780A4465C69E6C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONDECORATORNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
