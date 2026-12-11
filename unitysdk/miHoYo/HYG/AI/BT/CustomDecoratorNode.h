#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE_RUNCONDITION_OFFSET UNITYSDK_OFFSET(0xD206610)
#define MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xD2066F0)
#define MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2065C0)
#define MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xD206790)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CustomDecoratorNode_TypeDefinitionIndex = 17617;

	class CustomDecoratorNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _condition; // 0x68
		::miHoYo::HYG::AI::BT::BeTreeNodeLine* _conditionLine; // 0x70

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* FB8DE5CB89BC8E69, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE__CTOR_OFFSET))(this, FB8DE5CB89BC8E69, E2CEC2A6690E15E9, AD780A4465C69E6C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult RunCondition(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE_RUNCONDITION_OFFSET))(this, E137857F053F828C);
		}

		::System::Void SetNodeAndChildrenGray(::System::Boolean B83D2004AC0DE90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE_SETNODEANDCHILDRENGRAY_OFFSET))(this, B83D2004AC0DE90F);
		}

		::System::Void __iFixBaseProxy_SetNodeAndChildrenGray(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMDECORATORNODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET))(this, BB578268137759BE);
		}
	};
}
