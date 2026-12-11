#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeNode.h"

namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_BREAK_OFFSET UNITYSDK_OFFSET(0x8E6ED60)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_GET_SUBLINES_OFFSET UNITYSDK_OFFSET(0x8E6EE60)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0x8E6EFC0)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_RESUME_OFFSET UNITYSDK_OFFSET(0x8E6EC60)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_SET_SUBLINES_OFFSET UNITYSDK_OFFSET(0x8E6F1F0)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_TERMINATE_OFFSET UNITYSDK_OFFSET(0x8E6EE80)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6F0C0)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0x8E6EE70)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0x8E6EF90)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0x8E6EFA0)
#define MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_TERMINATE_OFFSET UNITYSDK_OFFSET(0x8E6EFB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CompositeLinesNode_TypeDefinitionIndex = 21582;

	class CompositeLinesNode : public ::miHoYo::HYG::AI::BT::CompositeNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* _Sublines_k__BackingField; // 0x58

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_RESUME_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_BREAK_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* get_Sublines()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_GET_SUBLINES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_BREAK_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_TERMINATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_RESUME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE___IFIXBASEPROXY_TERMINATE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_PAUSE_OFFSET))(this);
		}

		::System::Void set_Sublines(::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITELINESNODE_SET_SUBLINES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
