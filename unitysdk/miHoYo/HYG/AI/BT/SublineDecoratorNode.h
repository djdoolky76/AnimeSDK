#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }

#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_BREAKCHILD_OFFSET UNITYSDK_OFFSET(0xCF30C80)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xCF30BE0)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_GET_CHILDRESULT_OFFSET UNITYSDK_OFFSET(0xCF31250)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_MIHOYO_HYG_AI_BT_IBTSUBLINENODE_GET_SUBLINES_OFFSET UNITYSDK_OFFSET(0xCF311B0)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_PAUSECHILD_OFFSET UNITYSDK_OFFSET(0xCF30A60)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xCF309C0)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RESTARTCHILD_OFFSET UNITYSDK_OFFSET(0xCF30D60)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RESUMECHILD_OFFSET UNITYSDK_OFFSET(0xCF308E0)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RESUME_OFFSET UNITYSDK_OFFSET(0xCF30B40)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RUNCHILD_OFFSET UNITYSDK_OFFSET(0xCF30E50)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xCF31040)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_TERMINATECHILD_OFFSET UNITYSDK_OFFSET(0xCF30F60)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_TERMINATE_OFFSET UNITYSDK_OFFSET(0xCF312A0)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF310E0)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xCF30E40)
#define MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE___IFIXBASEPROXY_TERMINATE_OFFSET UNITYSDK_OFFSET(0xCF311A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SublineDecoratorNode_TypeDefinitionIndex = 16847;

	class SublineDecoratorNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _child; // 0x50
		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* _sublines; // 0x58
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _defResult; // 0x60

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 AD780A4465C69E6C, ::miHoYo::HYG::AI::BT::BehaviourTreeResult A8F299E6AA8D1A1A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, AD780A4465C69E6C, A8F299E6AA8D1A1A);
		}

		::System::Void ResumeChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RESUMECHILD_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_PAUSE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RESUME_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_BREAK_OFFSET))(this);
		}

		::System::Void RestartChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RESTARTCHILD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetNodeAndChildrenGray(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult RunChild(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_RUNCHILD_OFFSET))(this, E137857F053F828C);
		}

		::System::Void TerminateChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_TERMINATECHILD_OFFSET))(this);
		}

		::System::Void SetNodeAndChildrenGray(::System::Boolean B83D2004AC0DE90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_SETNODEANDCHILDRENGRAY_OFFSET))(this, B83D2004AC0DE90F);
		}

		::System::Void __iFixBaseProxy_Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE___IFIXBASEPROXY_TERMINATE_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* miHoYo_HYG_AI_BT_IBTSublineNode_get_Sublines()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_MIHOYO_HYG_AI_BT_IBTSUBLINENODE_GET_SUBLINES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_ChildResult()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_GET_CHILDRESULT_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_TERMINATE_OFFSET))(this);
		}

		::System::Void BreakChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_BREAKCHILD_OFFSET))(this);
		}

		::System::Void PauseChild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBLINEDECORATORNODE_PAUSECHILD_OFFSET))(this);
		}
	};
}
