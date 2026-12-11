#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

#define MIHOYO_HYG_AI_BT_DECORATORNODE_BREAKCHILD_OFFSET UNITYSDK_OFFSET(0x9F43850)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_BREAK_OFFSET UNITYSDK_OFFSET(0x9F436E0)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9F43EB0)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_PAUSECHILD_OFFSET UNITYSDK_OFFSET(0x9F43560)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0x9F433F0)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_RESUMECHILD_OFFSET UNITYSDK_OFFSET(0x9F43620)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_RESUME_OFFSET UNITYSDK_OFFSET(0x9F43930)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_RUNCHILD_OFFSET UNITYSDK_OFFSET(0x9F43B80)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0x9F43F70)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_TERMINATECHILD_OFFSET UNITYSDK_OFFSET(0x9F43DF0)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_TERMINATE_OFFSET UNITYSDK_OFFSET(0x9F43C70)
#define MIHOYO_HYG_AI_BT_DECORATORNODE_UPDATECHILD_OFFSET UNITYSDK_OFFSET(0x9F43AA0)
#define MIHOYO_HYG_AI_BT_DECORATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F44010)
#define MIHOYO_HYG_AI_BT_DECORATORNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9F43C60)
#define MIHOYO_HYG_AI_BT_DECORATORNODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0x9F43910)
#define MIHOYO_HYG_AI_BT_DECORATORNODE___IFIXBASEPROXY_TERMINATE_OFFSET UNITYSDK_OFFSET(0x9F43920)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DecoratorNode_TypeDefinitionIndex = 23455;

	class DecoratorNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* child; // 0x50

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_PAUSE_OFFSET))(this);
		}

		::System::Void ResumeChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_RESUMECHILD_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_BREAK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetNodeAndChildrenGray(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE___IFIXBASEPROXY_TERMINATE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_RESUME_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult UpdateChild(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_UPDATECHILD_OFFSET))(this, E137857F053F828C);
		}

		::System::Void BreakChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_BREAKCHILD_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult RunChild(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_RUNCHILD_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_TERMINATE_OFFSET))(this);
		}

		::System::Void PauseChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_PAUSECHILD_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void TerminateChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_TERMINATECHILD_OFFSET))(this);
		}

		::System::Void SetNodeAndChildrenGray(::System::Boolean B83D2004AC0DE90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DECORATORNODE_SETNODEANDCHILDRENGRAY_OFFSET))(this, B83D2004AC0DE90F);
		}
	};
}
