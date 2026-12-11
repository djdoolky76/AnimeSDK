#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_BETREENODELINE_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0x9C75760)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_BREAK_OFFSET UNITYSDK_OFFSET(0x9C754B0)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_DESTROY_OFFSET UNITYSDK_OFFSET(0x9C758E0)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_GET_CURNODE_OFFSET UNITYSDK_OFFSET(0x9C75980)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_GET_ROOTNODE_OFFSET UNITYSDK_OFFSET(0x9C75BF0)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_GET_RUNNINGNODE_OFFSET UNITYSDK_OFFSET(0x9C754A0)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x9C75B10)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_PAUSE_OFFSET UNITYSDK_OFFSET(0x9C75B20)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_RESUME_OFFSET UNITYSDK_OFFSET(0x9C75810)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_RUN_OFFSET UNITYSDK_OFFSET(0x9C75990)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_SETUP_OFFSET UNITYSDK_OFFSET(0x9C756A0)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_SET_CURNODE_OFFSET UNITYSDK_OFFSET(0x9C75750)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_SET_ROOTNODE_OFFSET UNITYSDK_OFFSET(0x9C75680)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_SET_STATE_OFFSET UNITYSDK_OFFSET(0x9C75690)
#define MIHOYO_HYG_AI_BT_BETREENODELINE_TERMINATE_OFFSET UNITYSDK_OFFSET(0x9C75580)
#define MIHOYO_HYG_AI_BT_BETREENODELINE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9C75C00)
#define MIHOYO_HYG_AI_BT_BETREENODELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C75B00)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BeTreeNodeLine_TypeDefinitionIndex = 22661;

	class BeTreeNodeLine : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _CurNode_k__BackingField; // 0x10
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _RootNode_k__BackingField; // 0x18
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _State_k__BackingField; // 0x20

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE__CTOR_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE__CTOR_1_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* get_RunningNode()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_GET_RUNNINGNODE_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_BREAK_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_TERMINATE_OFFSET))(this);
		}

		::System::Void set_RootNode(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_SET_ROOTNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::miHoYo::HYG::AI::BT::BehaviourTreeResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_SETUP_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void set_CurNode(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_SET_CURNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_RESUME_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_DESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* get_CurNode()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_GET_CURNODE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Run(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_RUN_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_State()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_GET_STATE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* get_RootNode()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINE_GET_ROOTNODE_OFFSET))(this);
		}
	};
}
